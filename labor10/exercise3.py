# Задание 3 (командное, вариант 3): Список покупок.
# Файл с покупками. Подсчитать общую стоимость и вывести список покупок
# дороже 1000 рублей.

import csv

FILENAME = "shopping.csv"
LIMIT = 1000.0


def main():
    total_cost = 0.0
    # Ключевая структура: список покупок, стоимость которых больше 1000 руб.
    expensive = []

    try:
        # with автоматически закрывает файл,
        # csv.DictReader читает строки CSV как словари по именам столбцов.
        with open(FILENAME, "r", encoding="utf-8") as file:
            reader = csv.DictReader(file)
            for row in reader:
                try:
                    name = row["Товар"].strip()
                    price = float(row["Цена"])
                    quantity = int(row["Количество"])
                except (KeyError, ValueError, AttributeError):
                    print("Пропущена некорректная строка:", row)
                    continue

                cost = price * quantity
                total_cost += cost

                if cost > LIMIT:
                    expensive.append((name, price, quantity, cost))
    except FileNotFoundError:
        print(f"Ошибка: файл {FILENAME} не найден!")
        return

    print(f"Общая стоимость покупок: {total_cost:.2f} руб.")
    print("\nПокупки дороже 1000 рублей:")
    if not expensive:
        print("  таких покупок нет.")
    else:
        for name, price, quantity, cost in expensive:
            print(f"  {name}: {price:.2f} x {quantity} = {cost:.2f} руб.")


if __name__ == "__main__":
    main()

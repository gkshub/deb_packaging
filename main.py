from tkinter import *
from tkinter import ttk
root = Tk()
root.title("My Application")  # This sets the window title
root.geometry("400x300+100+100")  # width x height + x position + y position
frm = ttk.Frame(root, padding=10)
frm.grid()
ttk.Label(frm, text="Hello World!").grid(column=0, row=0)
ttk.Button(frm, text="Quit", command=root.destroy).grid(column=0, row=1, pady=10)
root.mainloop()
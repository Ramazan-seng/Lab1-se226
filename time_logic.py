print("Please enter  seconds.")
seconds = int(input())
x = seconds
def conversion(seconds):

    minutes, seconds = divmod(seconds, 60)
    hours, minutes = divmod(minutes, 60)
    return f' {x} seconds is %d hours,:%02d minutes and,:%02d seconds.' % (hours, minutes, seconds)

print(conversion(seconds))
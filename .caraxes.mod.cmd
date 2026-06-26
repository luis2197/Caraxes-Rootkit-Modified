savedcmd_caraxes.mod := printf '%s\n'   caraxes.o | awk '!x[$$0]++ { print("./"$$0) }' > caraxes.mod

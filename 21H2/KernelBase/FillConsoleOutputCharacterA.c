/*
 * XREFs of FillConsoleOutputCharacterA @ 0x18011E590
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x18011E4D8 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        CHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           1,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}

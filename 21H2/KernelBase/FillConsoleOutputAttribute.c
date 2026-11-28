/*
 * XREFs of FillConsoleOutputAttribute @ 0x18011E560
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x18011E4D8 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        WORD wAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           wAttribute,
           nLength,
           3,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfAttrsWritten);
}

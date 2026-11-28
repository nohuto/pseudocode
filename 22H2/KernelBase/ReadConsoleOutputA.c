/*
 * XREFs of ReadConsoleOutputA @ 0x18011E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputInternal @ 0x18008CA64 (ReadConsoleOutputInternal.c)
 */

BOOL __stdcall ReadConsoleOutputA(
        HANDLE hConsoleOutput,
        PCHAR_INFO lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpReadRegion)
{
  return ReadConsoleOutputInternal(
           (__int64)hConsoleOutput,
           (__int64)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpReadRegion,
           0);
}

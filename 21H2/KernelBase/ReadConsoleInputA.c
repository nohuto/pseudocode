/*
 * XREFs of ReadConsoleInputA @ 0x18011E620
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x180049F94 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}

/*
 * XREFs of ReadConsoleInputW @ 0x18011E6A0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x180049F94 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 1);
}

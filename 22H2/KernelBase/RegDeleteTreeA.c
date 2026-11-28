/*
 * XREFs of RegDeleteTreeA @ 0x1800FD1F0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteTreeW @ 0x180066180 (RegDeleteTreeW.c)
 */

LSTATUS __stdcall RegDeleteTreeA(HKEY hKey, LPCSTR lpSubKey)
{
  LSTATUS v4; // ebx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination = 0LL;
  if ( lpSubKey && *lpSubKey && !RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    return 8;
  v4 = RegDeleteTreeW(hKey, Destination.Buffer);
  RtlFreeUnicodeString(&Destination);
  return v4;
}

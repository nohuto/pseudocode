/*
 * XREFs of RegDeleteKeyExA @ 0x1800FD010
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalA @ 0x1800FD030 (RegDeleteKeyExInternalA.c)
 */

LSTATUS __stdcall RegDeleteKeyExA(HKEY hKey, LPCSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalA((_DWORD)hKey, (_DWORD)lpSubKey, samDesired, Reserved, 0LL);
}

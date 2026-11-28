/*
 * XREFs of VerQueryValueA @ 0x180080C80
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18001D12C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}

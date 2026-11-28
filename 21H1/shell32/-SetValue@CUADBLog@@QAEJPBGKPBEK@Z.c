/*
 * XREFs of ?SetValue@CUADBLog@@QAEJPBGKPBEK@Z @ 0x69C97985
 * Callers:
 *     ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603 (-GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CUADBLog::SetValue(HKEY *this, LPCWSTR lpValueName, DWORD dwType, BYTE *lpData, DWORD cbData)
{
  return RegSetValueExW(this[288], lpValueName, 0, dwType, lpData, cbData) != 0 ? 0x80004005 : 0;
}

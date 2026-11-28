/*
 * XREFs of sub_180510D78 @ 0x180510D78
 * Callers:
 *     sub_1800B7708 @ 0x1800B7708 (sub_1800B7708.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180510D78(__int64 a1, const WCHAR *a2, DWORD a3, const BYTE *lpData, DWORD cbData)
{
  return RegSetValueExW(*(HKEY *)(a1 + 1208), a2, 0, a3, lpData, cbData) != 0 ? 0x80004005 : 0;
}

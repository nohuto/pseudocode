/*
 * XREFs of sub_1801FA8A4 @ 0x1801FA8A4
 * Callers:
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_1801EC924 @ 0x1801EC924 (sub_1801EC924.c)
 *     sub_1801ED3F0 @ 0x1801ED3F0 (sub_1801ED3F0.c)
 *     PrepareDiscForBurnRunDllW @ 0x1801EEA30 (PrepareDiscForBurnRunDllW.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_1801F6488 @ 0x1801F6488 (sub_1801F6488.c)
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F5FB4 @ 0x1801F5FB4 (sub_1801F5FB4.c)
 *     sub_1801F6ED0 @ 0x1801F6ED0 (sub_1801F6ED0.c)
 */

__int64 __fastcall sub_1801FA8A4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801F5FB4(a1, &pv) >= 0 )
  {
    v1 = sub_1801F6ED0((LPCITEMIDLIST)pv, 1);
    CoTaskMemFree(pv);
  }
  return v1;
}

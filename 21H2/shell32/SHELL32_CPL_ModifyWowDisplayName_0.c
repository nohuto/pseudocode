/*
 * XREFs of SHELL32_CPL_ModifyWowDisplayName_0 @ 0x18010FA30
 * Callers:
 *     sub_1800F5CA0 @ 0x1800F5CA0 (sub_1800F5CA0.c)
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     SHELL32_CPL_ModifyWowDisplayName @ 0x1802CBEA0 (SHELL32_CPL_ModifyWowDisplayName.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall SHELL32_CPL_ModifyWowDisplayName_0(char *a1, unsigned int a2)
{
  signed int result; // eax
  WCHAR Buffer[32]; // [rsp+20h] [rbp-268h] BYREF
  _WORD v6[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( !LoadStringW(hInstance, 0x7974u, Buffer, 32) )
    return sub_1800B4744();
  result = sub_180092E30(v6, 260LL, (__int64)a1);
  if ( result >= 0 )
    return sub_180093F10(a1, a2, (const char *)Buffer, v6);
  return result;
}

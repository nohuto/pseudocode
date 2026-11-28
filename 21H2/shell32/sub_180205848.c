/*
 * XREFs of sub_180205848 @ 0x180205848
 * Callers:
 *     sub_18020D790 @ 0x18020D790 (sub_18020D790.c)
 *     sub_1803B5748 @ 0x1803B5748 (sub_1803B5748.c)
 *     sub_1803B95E8 @ 0x1803B95E8 (sub_1803B95E8.c)
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041F0F4 @ 0x18041F0F4 (sub_18041F0F4.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 *     sub_1804255E0 @ 0x1804255E0 (sub_1804255E0.c)
 *     sub_180425DD0 @ 0x180425DD0 (sub_180425DD0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180426B90 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180427170 @ 0x180427170 (sub_180427170.c)
 *     sub_180427378 @ 0x180427378 (sub_180427378.c)
 *     sub_18042760C @ 0x18042760C (sub_18042760C.c)
 *     sub_18042779C @ 0x18042779C (sub_18042779C.c)
 *     sub_180427AB4 @ 0x180427AB4 (sub_180427AB4.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 *     sub_18043476C @ 0x18043476C (sub_18043476C.c)
 *     sub_18053FC60 @ 0x18053FC60 (sub_18053FC60.c)
 *     sub_18057BA3C @ 0x18057BA3C (sub_18057BA3C.c)
 *     sub_1805870DC @ 0x1805870DC (sub_1805870DC.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180216DE0 @ 0x180216DE0 (sub_180216DE0.c)
 */

__int64 __fastcall sub_180205848(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &pvar);
  if ( v4 >= 0 && !(unsigned __int8)sub_180216DE0(&pvar, a3) )
    v4 = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}

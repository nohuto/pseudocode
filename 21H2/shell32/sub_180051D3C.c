/*
 * XREFs of sub_180051D3C @ 0x180051D3C
 * Callers:
 *     sub_18003C950 @ 0x18003C950 (sub_18003C950.c)
 *     sub_180050CB0 @ 0x180050CB0 (sub_180050CB0.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_180067F78 @ 0x180067F78 (sub_180067F78.c)
 *     sub_18009B460 @ 0x18009B460 (sub_18009B460.c)
 *     sub_1800B9130 @ 0x1800B9130 (sub_1800B9130.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800E3B10 @ 0x1800E3B10 (sub_1800E3B10.c)
 *     sub_1800E3E14 @ 0x1800E3E14 (sub_1800E3E14.c)
 *     sub_1801294AC @ 0x1801294AC (sub_1801294AC.c)
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     SHELL32_865 @ 0x18023DCB0 (SHELL32_865.c)
 *     sub_1802C67B4 @ 0x1802C67B4 (sub_1802C67B4.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180426B90 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180427EC0 @ 0x180427EC0 (sub_180427EC0.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 *     sub_18043724C @ 0x18043724C (sub_18043724C.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180051D3C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)(a3 + 2 * v3) );
    v4 = (unsigned int)(2 * v3 + 2);
  }
  else
  {
    v4 = 10LL;
  }
  return sub_180085790(v4, a2);
}

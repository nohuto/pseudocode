/*
 * XREFs of sub_18033C004 @ 0x18033C004
 * Callers:
 *     sub_18032EFC4 @ 0x18032EFC4 (sub_18032EFC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180322BF0 @ 0x180322BF0 (sub_180322BF0.c)
 *     sub_1803233DC @ 0x1803233DC (sub_1803233DC.c)
 *     sub_180332E2C @ 0x180332E2C (sub_180332E2C.c)
 *     sub_180530C24 @ 0x180530C24 (sub_180530C24.c)
 */

__int64 __fastcall sub_18033C004(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        DirectUI::Element **a9)
{
  int v12; // edi
  DirectUI::Element *v13; // rbx
  int v14; // ecx
  int v15; // r9d
  DirectUI::AccessibleButton *v17; // [rsp+30h] [rbp-38h] BYREF

  *a9 = 0LL;
  v12 = sub_180322BF0(a1, a2, &v17);
  if ( v12 >= 0 )
  {
    v13 = (DirectUI::Element *)sub_1803233DC((__int64)v17);
    v12 = sub_180530C24(v14, (unsigned int)L"idItemTile", (_DWORD)v13, v15, 0LL, (__int64)&v17);
    if ( v12 >= 0 )
    {
      v12 = sub_180332E2C((__int64)v13, a2, a3, a4, a5, a6);
      if ( v12 >= 0 )
      {
        *a9 = v13;
        v13 = 0LL;
      }
    }
    if ( v13 )
      DirectUI::Element::Destroy(v13, 0);
  }
  return (unsigned int)v12;
}

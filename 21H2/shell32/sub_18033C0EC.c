/*
 * XREFs of sub_18033C0EC @ 0x18033C0EC
 * Callers:
 *     sub_18032F42C @ 0x18032F42C (sub_18032F42C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180322E80 @ 0x180322E80 (sub_180322E80.c)
 *     sub_180333068 @ 0x180333068 (sub_180333068.c)
 *     sub_180530C24 @ 0x180530C24 (sub_180530C24.c)
 */

__int64 __fastcall sub_18033C0EC(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  int v5; // ecx
  int v6; // edi
  int v7; // r9d
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-20h] BYREF

  v6 = sub_180322E80(a1, a2, a3, &v10);
  if ( v6 >= 0 )
  {
    v8 = v10;
    v6 = sub_180530C24(v5, (unsigned int)L"idOperationTile", (_DWORD)v10, v7, 0LL, (__int64)v11);
    if ( v6 >= 0 )
    {
      v6 = sub_180333068((__int64)v8);
      if ( v6 >= 0 )
      {
        *a4 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}

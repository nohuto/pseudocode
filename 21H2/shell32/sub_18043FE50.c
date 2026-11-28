/*
 * XREFs of sub_18043FE50 @ 0x18043FE50
 * Callers:
 *     sub_18043FFDC @ 0x18043FFDC (sub_18043FFDC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180024DD8 @ 0x180024DD8 (sub_180024DD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180440824 @ 0x180440824 (sub_180440824.c)
 *     sub_180440AE0 @ 0x180440AE0 (sub_180440AE0.c)
 *     sub_180440C68 @ 0x180440C68 (sub_180440C68.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043FE50(
        DirectUI::Element *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0LL;
  v6 = (**a3)(a3, &unk_18061D220, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_180440C68(a1, a2, v8);
    if ( v6 >= 0 )
    {
      v6 = sub_180440AE0(a1, a2, v8, a3);
      if ( v6 >= 0 )
      {
        sub_180440824(a1, a2, v8, a3);
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)sub_180024DD8(a2, a3, (__int16 **)&pv) >= 0 )
          DirectUI::Element::SetAccDesc(a1, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  sub_1800056F0(&v8);
  return (unsigned int)v6;
}

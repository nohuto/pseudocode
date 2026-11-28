/*
 * XREFs of sub_180144C0C @ 0x180144C0C
 * Callers:
 *     sub_180144DE0 @ 0x180144DE0 (sub_180144DE0.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013D848 @ 0x18013D848 (sub_18013D848.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 *     sub_180143040 @ 0x180143040 (sub_180143040.c)
 *     sub_180147E50 @ 0x180147E50 (sub_180147E50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180144C0C(__int64 a1, _QWORD *a2, int a3)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall **v5)(); // [rsp+28h] [rbp-30h] BYREF
  void (__fastcall ***v6)(_QWORD, void (__fastcall *)(_QWORD *), _QWORD *); // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-20h]

  if ( a3 == -1 )
  {
    sub_180143040(a2);
  }
  else
  {
    v4[0] = 0;
    sub_18013D848(a1, (__int64)v4);
    unknown_libname_682(&v6, (_QWORD *)qword_180702B00);
    if ( v6 )
    {
      (**v6)(v6, sub_180143040, a2);
    }
    else
    {
      v5 = &off_1805CF298;
      sub_180147E50(&v5, sub_180143040, a2);
    }
    if ( v7 )
      sub_180113720(v7);
  }
}

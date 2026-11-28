/*
 * XREFs of sub_1802832BC @ 0x1802832BC
 * Callers:
 *     sub_18028380C @ 0x18028380C (sub_18028380C.c)
 *     sub_1802838D0 @ 0x1802838D0 (sub_1802838D0.c)
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 *     sub_180285578 @ 0x180285578 (sub_180285578.c)
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 *     sub_18043A664 @ 0x18043A664 (sub_18043A664.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_1802852FC @ 0x1802852FC (sub_1802852FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802832BC(IUnknown *punk, __int64 a2, char a3, _QWORD *a4)
{
  int v8; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( a2 && (int)sub_18020E100(a2, (__int64)&v11) >= 0 && v11 && (a3 & 0x40) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_180620D70,
           &stru_18061F440,
           a4);
    if ( v8 < 0 )
    {
      ppvOut = 0LL;
      sub_18001757C((__int64 *)&ppvOut);
      v8 = sub_18007D6A8(punk, (IID *)&stru_1806222C0, &ppvOut);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 120LL))(
               ppvOut,
               2147483649LL,
               &stru_18061F440,
               a4);
      sub_18001757C((__int64 *)&ppvOut);
    }
  }
  else
  {
    return (unsigned int)sub_1802852FC(punk);
  }
  return (unsigned int)v8;
}

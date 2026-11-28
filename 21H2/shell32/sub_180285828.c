/*
 * XREFs of sub_180285828 @ 0x180285828
 * Callers:
 *     sub_180280A30 @ 0x180280A30 (sub_180280A30.c)
 *     sub_180281FC0 @ 0x180281FC0 (sub_180281FC0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180285828(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v5 = sub_18020E100(a2, (__int64)&v7);
    if ( v5 >= 0 )
    {
      if ( v7 )
      {
        v8 = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v8);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 &unk_18061F088,
                 &stru_18061F0F8,
                 a3);
        sub_180006170(&v8);
      }
    }
  }
  return (unsigned int)v5;
}

/*
 * XREFs of sub_1802CAF50 @ 0x1802CAF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802CAF50(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rbx
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]

  v8 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v3 + 24LL);
  sub_18001757C(&v8);
  v5 = v4(v3, 0LL, &unk_1806774D0, &stru_1806348A8, &v8);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 40LL);
    sub_180055200((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v5 = v6(a2, 2147581953LL, &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 96LL))(v8, v9);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, 0LL);
    }
    sub_180055200((__int64)&v9);
  }
  sub_18001757C(&v8);
  return (unsigned int)v5;
}

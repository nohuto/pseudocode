/*
 * XREFs of sub_180081984 @ 0x180081984
 * Callers:
 *     sub_180081810 @ 0x180081810 (sub_180081810.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800810B0 @ 0x1800810B0 (sub_1800810B0.c)
 *     sub_1800819F8 @ 0x1800819F8 (sub_1800819F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180081984(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, _QWORD, __int64 *); // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( !*(_BYTE *)(a1 + 427) && (unsigned __int8)sub_1800819F8(a2, &xmmword_18061E728) )
  {
    v10 = 0LL;
    v4 = *(_QWORD *)(a1 + 416);
    v5 = *(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 144LL);
    sub_180018090(&v10);
    if ( v5(v4, a2, 4LL, &v10) >= 0 && sub_1800810B0(a1, v10) )
    {
      *(_BYTE *)(a1 + 427) = 1;
      v11 = 0LL;
      v6 = *(_QWORD *)(a1 + 416);
      v7 = *(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 144LL);
      sub_180018090(&v11);
      if ( v7(v6, v10, 5LL, &v11) >= 0 )
      {
        v12 = 0LL;
        v8 = *(_QWORD *)(a1 + 416);
        v9 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 144LL);
        sub_180018090(&v12);
        if ( v9(v8, v11, 0LL, &v12) < 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 416) + 88LL))(
            *(_QWORD *)(a1 + 416),
            v10,
            2LL,
            2LL);
        sub_180018090(&v12);
      }
      sub_180018090(&v11);
    }
    sub_180018090(&v10);
  }
}

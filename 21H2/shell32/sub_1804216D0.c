/*
 * XREFs of sub_1804216D0 @ 0x1804216D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804216D0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, void *, __int64, _QWORD, const IID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  unsigned int v14[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v15 = 0LL;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 80LL);
  sub_180020794(&v15);
  v10 = v9(v8, &unk_180622628, 1LL, 0LL, &stru_18061F1D8, &v15);
  if ( v10 >= 0 )
  {
    pvar.vt = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v15 + 40LL))(
            v15,
            &unk_180622628,
            &pvar);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      v11 = *(_QWORD *)(a1 + 24);
      v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL);
      sub_180018090(&v16);
      v10 = v12(v11, &v16);
      if ( v10 >= 0 )
      {
        v14[0] = a2;
        v14[1] = a2;
        v10 = sub_180030160(v15, v16, &pvar, v14, 3, a3, a4);
      }
      sub_180018090(&v16);
    }
    PropVariantClear(&pvar);
  }
  sub_180020794(&v15);
  return (unsigned int)v10;
}

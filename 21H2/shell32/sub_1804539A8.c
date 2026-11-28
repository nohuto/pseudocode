/*
 * XREFs of sub_1804539A8 @ 0x1804539A8
 * Callers:
 *     sub_18044D900 @ 0x18044D900 (sub_18044D900.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_180539034 @ 0x180539034 (sub_180539034.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804539A8(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 1048) + 240LL))(
         *(_QWORD *)(a1 + 1048),
         a3,
         &stru_180634320,
         &v12);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v9 = sub_180078A2C(a1, a2, &v13);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
             v13,
             0LL,
             a3,
             &pvar,
             v14);
      if ( v9 >= 0 )
      {
        v9 = sub_180539034(v12, a3, &pvar);
        if ( v9 >= 0 )
        {
          v10 = sub_180452D24(a1, a3);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, v10);
          v9 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v12)(v12, a5, a6);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    sub_1800056F0(&v13);
  }
  return (unsigned int)v9;
}

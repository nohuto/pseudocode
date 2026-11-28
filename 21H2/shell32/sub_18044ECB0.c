/*
 * XREFs of sub_18044ECB0 @ 0x18044ECB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_1804537C0 @ 0x1804537C0 (sub_1804537C0.c)
 *     sub_180539034 @ 0x180539034 (sub_180539034.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044ECB0(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rsi
  unsigned int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = -2147467259;
  if ( *(_QWORD *)(a1 + 912) )
  {
    v9 = a1 - 24;
    v8 = sub_1804537C0(a1 - 24, a3, v15);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 1024) + 248LL))(
             *(_QWORD *)(a1 + 1024),
             v15,
             1LL,
             &stru_18061D160,
             &v12);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        v8 = sub_180078A2C(v9, a2, &v13);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 0LL,
                 v15,
                 &pvar,
                 v14);
          if ( v8 >= 0 )
          {
            v8 = sub_180539034(v12, v15, &pvar);
            if ( v8 >= 0 )
            {
              v10 = sub_180452D24(v9, v15);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, v10);
              v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12)(v12, a4, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        sub_1800056F0(&v13);
      }
    }
  }
  return (unsigned int)v8;
}

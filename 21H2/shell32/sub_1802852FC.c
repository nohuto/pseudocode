/*
 * XREFs of sub_1802852FC @ 0x1802852FC
 * Callers:
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802852FC(IUnknown *punk, char a2, __int64 a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rdx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF

  punka = 0LL;
  sub_18001757C((__int64 *)&punka);
  v6 = sub_18007D6A8(punk, (IID *)&stru_1806222C0, (void **)&punka);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( (a2 & 0x10) != 0
      && (sub_18001757C(&v14),
          ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punka->lpVtbl->QueryInterface)(
            punka,
            &stru_18061CBB8,
            &v14) >= 0)
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 56LL))(v14, 1LL, &v15) >= 0
      && v15 )
    {
      v7 = 2147483649LL;
    }
    else
    {
      v8 = a2 & 0xF;
      if ( !v8 )
      {
        v6 = -2147467259;
        goto LABEL_19;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        ppv = 0LL;
        sub_180018090((__int64 *)&ppv);
        v6 = SHGetItemFromObject(punka, &riid, &ppv);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 &unk_180620D70,
                 &stru_18061F440,
                 a3);
        sub_180018090((__int64 *)&ppv);
        goto LABEL_19;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
        {
          v6 = -2147024809;
LABEL_19:
          sub_18001757C(&v14);
          goto LABEL_20;
        }
        v7 = 0LL;
      }
      else
      {
        v7 = 2147483650LL;
      }
    }
    v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, const IID *, __int64))punka->lpVtbl[5].QueryInterface)(
           punka,
           v7,
           &stru_18061F440,
           a3);
    goto LABEL_19;
  }
LABEL_20:
  sub_18001757C((__int64 *)&punka);
  return (unsigned int)v6;
}

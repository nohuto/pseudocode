/*
 * XREFs of sub_18058EA20 @ 0x18058EA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058EB50 @ 0x18058EB50 (sub_18058EB50.c)
 *     sub_18058ECDC @ 0x18058ECDC (sub_18058ECDC.c)
 *     sub_18058ED44 @ 0x18058ED44 (sub_18058ED44.c)
 */

__int64 __fastcall sub_18058EA20(__int64 a1)
{
  int v2; // edi
  void *v3; // rbx
  __int64 v4; // rcx
  void *v5; // rbx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  void *v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]

  v2 = sub_18058EB50();
  if ( v2 < 0 )
  {
    if ( (qword_180705B40 & 0x80000000LL) != 0 )
    {
      ppv = 0LL;
      sub_180018090((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 40), &riid, &ppv) >= 0 )
      {
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        v3 = ppv;
        sub_180055200((__int64)&v8);
        v9 = -1LL;
        v10 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v3 + 40LL))(v3, 2147844096LL, &v8) >= 0
          || (v5 = ppv,
              sub_180055200((__int64)&v8),
              v9 = -1LL,
              v10 = -1LL,
              (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v5 + 40LL))(v5, 2147647488LL, &v8) >= 0) )
        {
          if ( (qword_180705B40 & 0x80000000LL) != 0 )
            sub_18058ED44(v4, &unk_18064A120, v8, (unsigned int)v2);
        }
        sub_1800A2B50(&v8);
      }
      sub_180018090((__int64 *)&ppv);
    }
  }
  else
  {
    sub_18058ECDC(a1);
  }
  return (unsigned int)v2;
}

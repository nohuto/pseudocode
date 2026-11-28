/*
 * XREFs of sub_180462990 @ 0x180462990
 * Callers:
 *     sub_180467620 @ 0x180467620 (sub_180467620.c)
 * Callees:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180462990(__int64 a1)
{
  __int64 v2; // rbx
  int (__fastcall *v3)(__int64, __int64, void *, __int64 *); // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &riid, &ppv) >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_180055200((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)sub_18000742C((__int64)ppv, &v8) >= 0 )
    {
      v7 = 0LL;
      sub_180018090(&v7);
      if ( (int)FECommon_CSyncRootManager_CreateInstance(&stru_18061D5A0, &v7) >= 0 )
      {
        v6 = 0LL;
        v2 = v7;
        v3 = *(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v7 + 48LL);
        sub_18001757C(&v6);
        if ( v3(v2, v8, &unk_18066A038, &v6) >= 0 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 72LL))(v6, ppv);
        sub_18001757C(&v6);
      }
      sub_180018090(&v7);
    }
    sub_180055200((__int64)&v8);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 8LL));
  CoTaskMemFree(*(LPVOID *)a1);
  sub_180018090((__int64 *)&ppv);
  return 0LL;
}

/*
 * XREFs of sub_180385158 @ 0x180385158
 * Callers:
 *     sub_180381CA0 @ 0x180381CA0 (sub_180381CA0.c)
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180385498 @ 0x180385498 (sub_180385498.c)
 *     sub_18038842C @ 0x18038842C (sub_18038842C.c)
 */

__int64 __fastcall sub_180385158(
        IUnknown **ppv,
        __int64 a2,
        const IID *a3,
        IUnknown *a4,
        LPCITEMIDLIST pidl,
        int a6,
        int a7)
{
  IUnknown *v11; // rcx
  IID v12; // xmm0
  __int64 result; // rax
  __int64 v14; // [rsp+30h] [rbp-468h] BYREF
  IUnknown *v15; // [rsp+40h] [rbp-458h] BYREF

  sub_18038842C();
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  }
  else
  {
    if ( !pidl )
      goto LABEL_7;
    SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, (void **)ppv);
  }
  if ( pidl )
  {
    ppv[3] = (IUnknown *)SHELL32_20(&pidl->mkid.cb);
    goto LABEL_13;
  }
LABEL_7:
  v11 = *ppv;
  ppv[3] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))v11->lpVtbl->QueryInterface)(
         v11,
         &stru_1806225A8,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v14 + 56LL))(v14, &v15) >= 0 )
      ppv[3] = v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !ppv[3] )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_13:
  if ( !*ppv || !ppv[3] )
    return 2147500037LL;
  sub_180385498(a4, a2);
  if ( !a3 )
    a3 = &stru_180625EE0;
  v12 = *a3;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 8) = a6;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *(IID *)(ppv + 1) = v12;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}

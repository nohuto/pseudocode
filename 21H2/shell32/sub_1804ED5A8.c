/*
 * XREFs of sub_1804ED5A8 @ 0x1804ED5A8
 * Callers:
 *     sub_1804E8270 @ 0x1804E8270 (sub_1804E8270.c)
 *     sub_1804EAD24 @ 0x1804EAD24 (sub_1804EAD24.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 */

__int64 __fastcall sub_1804ED5A8(__int64 a1, __int64 a2, const ITEMIDLIST *a3, int a4, __int64 a5)
{
  int v9; // esi
  IUnknown *v10; // rcx
  void *v11; // rcx
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  void *ppv; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v10 = *(IUnknown **)(a1 + 16);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v10, &guidService, &stru_180618788, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3, 0LL);
  if ( a5 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const ITEMIDLIST *))(*(_QWORD *)a5 + 24LL))(
           a5,
           a2,
           *(unsigned int *)(a1 + 120),
           a3);
    if ( v9 < 0 )
    {
      if ( SHCreateItemFromIDList(a3, &riid, &ppv) >= 0 )
      {
        sub_18023F04C(3u, (__int64)ppv, 0LL, 0LL, 0x414u, 0LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_10;
    }
  }
  v11 = ppvOut;
  if ( ppvOut && a4 )
  {
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3, 3LL);
LABEL_10:
    v11 = ppvOut;
  }
  ppvOut = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v9;
}

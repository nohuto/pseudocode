/*
 * XREFs of sub_18051FB40 @ 0x18051FB40
 * Callers:
 *     sub_1805226E4 @ 0x1805226E4 (sub_1805226E4.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18051FB40(IUnknown *a1, __int64 a2)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( IUnknown_QueryService(a1, &CLSID_INameSpaceTreeControl, &stru_180650BA8, &ppvOut) < 0 )
      ((void (__fastcall *)(IUnknown *, const IID *, void **))a1->lpVtbl->QueryInterface)(a1, &stru_180650BA8, &ppvOut);
    if ( ppvOut )
    {
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      if ( (*(int (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, 2LL, 2LL) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 128LL))(ppvOut, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
}

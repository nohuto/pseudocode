/*
 * XREFs of sub_18010EC0C @ 0x18010EC0C
 * Callers:
 *     sub_18010EBC0 @ 0x18010EBC0 (sub_18010EBC0.c)
 *     sub_18033EBA0 @ 0x18033EBA0 (sub_18033EBA0.c)
 *     sub_18033EC40 @ 0x18033EC40 (sub_18033EC40.c)
 *     sub_18033EE80 @ 0x18033EE80 (sub_18033EE80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010EC0C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 36) )
  {
    *(_DWORD *)(a1 + 36) = 1;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_180625B50, &iid, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    else
      IUnknown_QueryService(*(IUnknown **)(a1 + 16), &CLSID_IWebBrowserApp, &stru_180623B20, (void **)(a1 + 40));
  }
  *a3 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 40);
  if ( v6 )
    return (**v6)(v6, a2, a3);
  else
    return 2147500037LL;
}

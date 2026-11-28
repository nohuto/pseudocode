/*
 * XREFs of sub_1804457A0 @ 0x1804457A0
 * Callers:
 *     sub_180445640 @ 0x180445640 (sub_180445640.c)
 *     sub_180445670 @ 0x180445670 (sub_180445670.c)
 * Callees:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804457A0(__int64 a1)
{
  IUnknown *v2; // rcx
  int Service; // edi
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(IUnknown **)(a1 + 216);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &CLSID_IWebBrowserApp, &stru_1806199C0, (void **)(a1 + 264)) >= 0
      || (Service = IUnknown_QueryService(
                      *(IUnknown **)(a1 + 216),
                      &SID_STopLevelBrowser,
                      &stru_1806199C0,
                      (void **)(a1 + 264)),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  (IUnknown *)((a1 + 240) & -(__int64)(a1 != 0)),
                  &stru_180626A68,
                  1,
                  *(IUnknown **)(a1 + 264),
                  (DWORD *)(a1 + 256),
                  0LL);
      if ( Service >= 0 )
      {
        Service = sub_180030C8C(*(IUnknown **)(a1 + 216), v4, &v6);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 40LL))(
                      v6,
                      2147991553LL,
                      a1 + 248);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                (IUnknown *)((a1 + 240) & -(__int64)(a1 != 0)),
                &stru_180626A68,
                0,
                *(IUnknown **)(a1 + 264),
                (DWORD *)(a1 + 256),
                0LL);
    sub_180034C18((__int64 *)(a1 + 264));
    CoTaskMemFree(*(LPVOID *)(a1 + 248));
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  return (unsigned int)Service;
}

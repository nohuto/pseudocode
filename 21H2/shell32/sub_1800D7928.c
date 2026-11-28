/*
 * XREFs of sub_1800D7928 @ 0x1800D7928
 * Callers:
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800D7928(__int64 a1, BOOL a2)
{
  __int64 *v4; // rbx
  HRESULT Service; // r14d
  IUnknown **v7; // rdi
  void *v8; // rbx
  int (__fastcall *v9)(void *, void *, __int64 *); // rdi
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 416) )
    {
      v7 = (IUnknown **)(a1 + 464);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &CLSID_IWebBrowserApp, &stru_1806199C0, (void **)(a1 + 464)) >= 0
        || (Service = IUnknown_QueryService(
                        *(IUnknown **)(a1 + 448),
                        &SID_STopLevelBrowser,
                        &stru_1806199C0,
                        (void **)v7),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)((a1 + 392) & -(__int64)(a1 != 0)),
                    &stru_180626A68,
                    a2,
                    *v7,
                    (DWORD *)(a1 + 440),
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    v4 = (__int64 *)(a1 + 464);
    Service = ConnectToConnectionPoint(
                (IUnknown *)((a1 + 392) & -(__int64)(a1 != 0)),
                &stru_180626A68,
                0,
                *(IUnknown **)(a1 + 464),
                (DWORD *)(a1 + 440),
                0LL);
    sub_180034C18(v4);
  }
  ppvOut = 0LL;
  if ( *(_QWORD *)(a1 + 416) )
  {
    sub_180018090((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_180622420, &stru_180622420, &ppvOut) >= 0 )
    {
      v13 = 0LL;
      v8 = ppvOut;
      v9 = **(int (__fastcall ***)(void *, void *, __int64 *))ppvOut;
      sub_18001757C(&v13);
      if ( v9(v8, &unk_180622600, &v13) >= 0 )
      {
        v12 = 0LL;
        v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
        v11 = **v10;
        sub_18001757C(&v12);
        if ( v11(v10, &unk_180619E48, &v12) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v13);
        sub_18001757C(&v12);
      }
      sub_18001757C(&v13);
    }
  }
  sub_180018090((__int64 *)&ppvOut);
  return (unsigned int)Service;
}

/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x18004E678
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x18004E550 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_ConnectToView(CProperTreeHost *this, BOOL a2)
{
  __int64 *v4; // rbx
  HRESULT Service; // r14d
  IUnknown **v7; // rdi
  void *v8; // rbx
  int (__fastcall *v9)(void *, GUID *, __int64 *); // rdi
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 52) )
    {
      v7 = (IUnknown **)((char *)this + 464);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 58) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)this + 56),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v7),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                    &DIID_DWebBrowserEvents2,
                    a2,
                    *v7,
                    (DWORD *)this + 110,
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
    v4 = (__int64 *)((char *)this + 464);
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 58),
                (DWORD *)this + 110,
                0LL);
    SafeRelease<IShellView>(v4);
  }
  ppvOut = 0LL;
  if ( *((_QWORD *)this + 52) )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v13 = 0LL;
      v8 = ppvOut;
      v9 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      if ( v9(v8, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, &v13) >= 0 )
      {
        v12 = 0LL;
        v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
        v11 = **v10;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        if ( v11(v10, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v12) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v13);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}

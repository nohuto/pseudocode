/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AAEJH@Z @ 0x698B7B12
 * Callers:
 *     ?SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z @ 0x698B7930 (-SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIFolderFilter@@@?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFolderFilter@@@WRL@Microsoft@@@Details@12@@Z @ 0x698F8D04 (--$As@UIFolderFilter@@@-$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CProperTreeHost::_ConnectToView(CProperTreeHost *this, BOOL fConnect)
{
  IUnknown **v4; // esi
  int (__thiscall ***v5)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, void **); // edi
  HRESULT Service; // [esp+10h] [ebp-20h]
  unsigned int v8; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  void *v10[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  if ( fConnect )
  {
    if ( *((_DWORD *)this + 64) )
    {
      v4 = (IUnknown **)((char *)this + 288);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 70),
             &IID_IWebBrowserApp,
             &_GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 72) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)this + 70),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &_GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)this + 72),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    this != 0 ? (IUnknown *)this + 61 : 0,
                    &DIID_DWebBrowserEvents2,
                    fConnect,
                    *v4,
                    (DWORD *)this + 69,
                    0);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                this != 0 ? (IUnknown *)this + 61 : 0,
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 72),
                (DWORD *)this + 69,
                0);
    SafeRelease<IFolderFilter>((int *)this + 72);
  }
  ppvOut = 0;
  v11 = 0;
  if ( *((_DWORD *)this + 64) )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 70),
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v8 = 0;
      LOBYTE(v11) = 1;
      if ( (int)Microsoft::WRL::ComPtr<IFileDialogPrivate>::As<IFolderFilter>(&v8) >= 0 )
      {
        v10[0] = 0;
        LOBYTE(v11) = 2;
        v5 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 64);
        v6 = **v5;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v10);
        if ( v6(v6, v5, &_GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, v10) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v10[0] + 12))(
            *(_DWORD *)(*(_DWORD *)v10[0] + 12),
            v10[0],
            v8);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v10);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v8);
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppvOut);
  return Service;
}

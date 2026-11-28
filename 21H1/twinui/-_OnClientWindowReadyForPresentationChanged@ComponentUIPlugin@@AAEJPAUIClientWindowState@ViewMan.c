/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101F0F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAEPAPAXXZ @ 0x10132601 (-put@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@d.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void *__thiscall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  void *LastError; // esi
  int v5; // edx
  int v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  const char *v12; // [esp+8h] [ebp-38h]
  void (__stdcall *v13)(HANDLE, void *); // [esp+10h] [ebp-30h] BYREF
  HANDLE v14; // [esp+14h] [ebp-2Ch] BYREF
  void (__stdcall *v15)(HANDLE, void *); // [esp+18h] [ebp-28h] BYREF
  HANDLE v16; // [esp+1Ch] [ebp-24h] BYREF
  char *v17; // [esp+20h] [ebp-20h]
  int v18; // [esp+24h] [ebp-1Ch] BYREF
  int v19; // [esp+28h] [ebp-18h] BYREF
  HANDLE hEvent; // [esp+2Ch] [ebp-14h] BYREF
  char v21; // [esp+32h] [ebp-Eh] BYREF
  _BYTE v22[9]; // [esp+33h] [ebp-Dh] BYREF
  int v23; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v19 = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
  LastError = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, int *))a2)(
                        **(_DWORD **)a2,
                        a2,
                        &_GUID_f4a53d68_890b_4931_bdbf_71158377eece,
                        &v19);
  if ( (int)LastError < 0 )
  {
    v5 = 690;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v5,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      LastError,
      (unsigned int)v10,
      v11,
      (int)v12);
    goto LABEL_26;
  }
  LastError = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19 + 24))(
                        *(_DWORD *)(*(_DWORD *)v19 + 24),
                        v19,
                        &v18);
  if ( (int)LastError < 0 )
  {
    v5 = 693;
    goto LABEL_9;
  }
  LastError = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_DWORD *)a3 + 24))(
                        *(_DWORD *)(*(_DWORD *)a3 + 24),
                        a3,
                        &v21);
  if ( (int)LastError < 0 )
  {
    v5 = 696;
    goto LABEL_9;
  }
  v6 = *((_DWORD *)this + 36);
  v22[0] = 0;
  LastError = (void *)(*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v6 + 100))(
                        *(_DWORD *)(*(_DWORD *)v6 + 100),
                        v6,
                        v18,
                        v22);
  if ( (int)LastError < 0 )
  {
    v5 = 698;
    goto LABEL_9;
  }
  if ( !v21 || v22[0] )
    goto LABEL_25;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
  v17 = (char *)this + 92;
  hEvent = 0;
  LOBYTE(v23) = 2;
  v7 = wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::put(&hEvent);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, char *, int, _DWORD, void *))(*((_DWORD *)this + 15) + 12))(
                 *(_DWORD *)(*((_DWORD *)this + 15) + 12),
                 (char *)this + 60,
                 v18,
                 0,
                 v7);
  LastError = v8;
  if ( (int)v8 >= 0 )
  {
    if ( !hEvent )
    {
      LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                            (int)retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                            v10,
                            (unsigned int)v11,
                            v12);
      goto LABEL_16;
    }
    if ( !SetEvent(hEvent) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)retaddr,
        v10,
        (unsigned int)v11,
        v12);
      JUMPOUT(0x101F1127);
    }
    LOBYTE(v23) = 1;
    if ( hEvent )
    {
      v14 = hEvent;
      v13 = wil::details::CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
    LOBYTE(v23) = 0;
    if ( this != (ComponentUIPlugin *)-92 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
      v17 = 0;
    }
LABEL_25:
    LastError = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    705,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v8,
    (unsigned int)v10,
    v11,
    (int)v12);
LABEL_16:
  LOBYTE(v23) = 1;
  if ( hEvent )
  {
    v16 = hEvent;
    v15 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  LOBYTE(v23) = 0;
  if ( this != (ComponentUIPlugin *)-92 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
    v17 = 0;
  }
LABEL_26:
  v23 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
  return LastError;
}

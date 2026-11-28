/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1009FE31 (-_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100CD87A (--0-$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100CD8D3 (-Stop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPBG@Z @ 0x100CD9A7 (-StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100CDFD5 (-Destroy@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CECF8 (-_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38 (-_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF007 (-_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177 (-_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ @ 0x1012AF8C (-Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_OnVisibilityRevokedChanged@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1019E9AC (-_OnVisibilityRevokedChanged@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 */

void *__stdcall CShellExperienceDispatcher::Invoke(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // ebx
  int (__thiscall *v6)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *); // ecx
  void *v7; // eax
  int v8; // eax
  void *v9; // eax
  PCWSTR StringRawBuffer; // esi
  int v11; // ecx
  int v12; // eax
  CShellExperienceDispatcher *v14; // esi
  volatile signed __int32 *v15; // esi
  struct ShellExperienceDispatcherLogging *v16; // eax
  struct ShellExperienceDispatcherLogging *v17; // eax
  unsigned int v18; // [esp+0h] [ebp-ECh]
  const char *v19; // [esp+4h] [ebp-E8h]
  int v20; // [esp+8h] [ebp-E4h]
  int v21; // [esp+10h] [ebp-DCh] BYREF
  int v22; // [esp+14h] [ebp-D8h] BYREF
  HSTRING string; // [esp+18h] [ebp-D4h] BYREF
  CShellExperienceDispatcher *v24; // [esp+1Ch] [ebp-D0h]
  void **v25; // [esp+20h] [ebp-CCh] BYREF
  _DWORD v26[3]; // [esp+24h] [ebp-C8h] BYREF
  int v27; // [esp+30h] [ebp-BCh]
  _BYTE *v28; // [esp+34h] [ebp-B8h]
  int *v29; // [esp+38h] [ebp-B4h]
  int v30; // [esp+3Ch] [ebp-B0h] BYREF
  GUID ActivityId; // [esp+44h] [ebp-A8h] BYREF
  _BYTE v32[104]; // [esp+64h] [ebp-88h] BYREF
  volatile signed __int32 *v33; // [esp+CCh] [ebp-20h] BYREF
  volatile signed __int32 **v34; // [esp+D8h] [ebp-14h]
  int v35; // [esp+E8h] [ebp-4h]

  v24 = this;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 &v21);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v3,
      v18,
      v19,
      v20);
    return v4;
  }
  v5 = 0;
  v6 = *(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_DWORD *)a2 + 24);
  v22 = 0;
  v7 = (void *)v6(v6, a2, &v22);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v7,
      v18,
      v19,
      v20);
  string = 0;
  v35 = 0;
  WindowsDeleteString(0);
  v8 = *(_DWORD *)a2;
  string = 0;
  v9 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(v8 + 28))(
                 *(_DWORD *)(v8 + 28),
                 a2,
                 &string);
  if ( (int)v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v9,
      v18,
      v19,
      v20);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v26[0] = 0;
  v26[2] = 0;
  v26[1] = &v25;
  v28 = v32;
  v27 = 0;
  v29 = &v30;
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>(v11);
  v34 = 0;
  v25 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  ShellExperienceDispatcherTelemetry::Invoke::StartActivity(&v25, v21, v22, StringRawBuffer);
  LOBYTE(v35) = 1;
  switch ( v21 )
  {
    case 0:
      v12 = CShellExperienceDispatcher::_OnViewCreated((CShellExperienceDispatcher *)((char *)v24 - 76), a2);
      goto LABEL_13;
    case 2:
      v12 = CShellExperienceDispatcher::_OnNavigateToView((CShellExperienceDispatcher *)((char *)v24 - 76), a2);
LABEL_13:
      v5 = v12;
      break;
    case 4:
      v12 = CShellExperienceDispatcher::_OnViewDestroyed((RTL_SRWLOCK *)v24 - 19, a2);
      goto LABEL_13;
    case 6:
      v14 = v24;
      if ( CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)((char *)v24 - 76), a2) >= 0 )
        CShellExperienceDispatcher::_InitializePropertySet((CShellExperienceDispatcher *)((char *)v14 - 76), a2);
      v5 = 0;
      break;
    case 7:
      v12 = CShellExperienceDispatcher::_OnVisibilityRevokedChanged(
              (CShellExperienceDispatcher *)((char *)v24 - 76),
              a2);
      goto LABEL_13;
  }
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
  v25 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v25);
  if ( v34 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v34, 0xFFFFFFFF) )
    {
      v15 = (volatile signed __int32 *)v34;
      if ( v34 )
      {
        wil::details::shared_buffer::reset(v34 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v15 + 11));
        if ( *((_DWORD *)v15 + 1) == 1 )
        {
          *((_DWORD *)v15 + 1) = 2;
          v16 = ShellExperienceDispatcherLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v16 + 1), (LPCGUID)(v15 + 3));
        }
        *((_DWORD *)v15 + 1) = 3;
        operator delete((void *)v15);
      }
    }
    v34 = 0;
  }
  wil::details::shared_buffer::reset(&v33);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v32);
  if ( v30 == 1 )
  {
    v30 = 2;
    v17 = ShellExperienceDispatcherLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v17 + 1), &ActivityId);
  }
  v30 = 3;
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  WindowsDeleteString(string);
  return (void *)v5;
}

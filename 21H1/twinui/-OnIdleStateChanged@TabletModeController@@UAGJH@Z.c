/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UAGJH@Z @ 0x100A24D0
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d75.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A (-SetCSMState@TabletModeStateHelper@@QAEXXZ.c)
 *     ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206 (-SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d___ @ 0x1014F4E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d___.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 *     _lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_ @ 0x1014F6C0 (_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_--_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_.c)
 */

void *__stdcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v2; // cl
  int v3; // ecx
  char v4; // al
  char *v5; // esi
  int v6; // eax
  void *v7; // edi
  unsigned __int64 v9; // [esp-14h] [ebp-3Ch]
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int v13; // [esp+10h] [ebp-18h] BYREF
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+1Ch] [ebp-Ch] BYREF
  _BYTE v17[8]; // [esp+20h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 11) )
    return 0;
  v2 = *((_BYTE *)this + 68);
  *((_BYTE *)this + 68) = a2 != 0;
  if ( (a2 != 0) == v2 )
    return 0;
  v13 = 1;
  v14 = 1;
  (*(void (__thiscall **)(_DWORD, char *, int *, int *))(*((_DWORD *)this - 5) + 24))(
    *(_DWORD *)(*((_DWORD *)this - 5) + 24),
    (char *)this - 20,
    &v13,
    &v14);
  *((_DWORD *)this + 71) = v13;
  *((_DWORD *)this + 72) = v14;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 264));
  TabletModeStateHelper::SetTMState((char *)this + 264, *((_DWORD *)this + 7), -1);
  HIDWORD(v9) = (char *)this + 276;
  LODWORD(v9) = (char *)this + 272;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    v9,
    v3,
    (int)this + 268,
    (int)this + 280,
    (int)this + 284,
    (int)this + 288);
  if ( *((_BYTE *)this + 68) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 7) || (v4 = 1, v13 != 1) )
      v4 = 0;
    *((_BYTE *)this + 69) = v4;
    return 0;
  }
  if ( !*((_BYTE *)this + 69) )
    return 0;
  *((_BYTE *)this + 69) = 0;
  v16 = GetSystemMetrics(8195) == 0;
  if ( v16 == *((_DWORD *)this + 7) )
    return 0;
  v5 = (char *)this - 72;
  v15 = (int)this - 72;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
  v6 = lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_(&v15, &v16);
  v7 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d___(
                 *((_DWORD *)this + 14),
                 v6);
  Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(v17);
  if ( (int)v7 >= 0 )
  {
    if ( this != (TabletModeController *)72 )
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), (char *)this - 72);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v7,
    v10,
    v11,
    v12);
  if ( this != (TabletModeController *)72 )
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), (char *)this - 72);
  return v7;
}

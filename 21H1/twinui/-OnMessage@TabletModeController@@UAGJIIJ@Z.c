/*
 * XREFs of ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A (-SetCSMState@TabletModeStateHelper@@QAEXXZ.c)
 *     ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206 (-SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ @ 0x1014F307 (--$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_48148862ee0dc4983d39f1fab05ffb91___ @ 0x1014F48E (Windows--Internal--ComTaskPool--QueueTask__lambda_48148862ee0dc4983d39f1fab05ffb91___.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 *     _lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_ @ 0x1014F6C0 (_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_--_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x10150C03 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 *     ?RemoveToast@TabletModeToast@@SGJXZ @ 0x103B6477 (-RemoveToast@TabletModeToast@@SGJXZ.c)
 */

void *__stdcall TabletModeController::OnMessage(
        TabletModeController *this,
        unsigned int a2,
        unsigned int a3,
        PCNZWCH lpString1)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  char *v8; // esi
  int v9; // eax
  void *v10; // edi
  void *v12; // eax
  void *v13; // esi
  unsigned __int64 v14; // [esp-14h] [ebp-3Ch]
  unsigned int v15; // [esp+0h] [ebp-28h]
  const char *v16; // [esp+4h] [ebp-24h]
  int v17; // [esp+8h] [ebp-20h]
  char v18; // [esp+Fh] [ebp-19h]
  int v19; // [esp+10h] [ebp-18h] BYREF
  int v20; // [esp+14h] [ebp-14h] BYREF
  int v21; // [esp+18h] [ebp-10h] BYREF
  int v22; // [esp+1Ch] [ebp-Ch] BYREF
  _BYTE v23[8]; // [esp+20h] [ebp-8h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 14);
  v18 = *((_BYTE *)this + 340);
  if ( this != (TabletModeController *)-56 )
    ReleaseSRWLockShared((PSRWLOCK)this + 14);
  if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0;
  v19 = 1;
  v4 = *((_DWORD *)this - 3);
  v20 = 1;
  (*(void (__thiscall **)(_DWORD, char *, int *, int *))(v4 + 24))(*(_DWORD *)(v4 + 24), (char *)this - 12, &v19, &v20);
  *((_DWORD *)this + 73) = v19;
  *((_DWORD *)this + 74) = v20;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 272));
  TabletModeStateHelper::SetTMState((_DWORD *)this + 68, *((_DWORD *)this + 9), -1);
  HIDWORD(v14) = (char *)this + 284;
  LODWORD(v14) = (char *)this + 280;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    v14,
    v5,
    (int)this + 276,
    (int)this + 288,
    (int)this + 292,
    (int)this + 296);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(v6) )
    TabletModeControllerTelemetry::CSMSettings<>();
  if ( !v18 || !v19 )
    return 0;
  v7 = GetSystemMetrics(8195) == 0;
  v22 = v7;
  if ( v7 == *((_DWORD *)this + 9) )
  {
    TabletModeToast::RemoveToast();
    return 0;
  }
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      v12 = (void *)(*(int (__thiscall **)(_DWORD, char *, int, int))(*((_DWORD *)this - 3) + 16))(
                      *(_DWORD *)(*((_DWORD *)this - 3) + 16),
                      (char *)this - 12,
                      v7,
                      10);
      v13 = v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          v12,
          v15,
          v16,
          v17);
        return v13;
      }
    }
    return 0;
  }
  if ( *((_BYTE *)this + 76) )
    return 0;
  v8 = (char *)this - 64;
  v21 = (int)this - 64;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v21);
  v9 = lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_(&v21, &v22);
  v10 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_48148862ee0dc4983d39f1fab05ffb91___(
                  *((_DWORD *)this + 16),
                  v9);
  Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(v23);
  if ( (int)v10 >= 0 )
  {
    if ( this != (TabletModeController *)64 )
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), (char *)this - 64);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v10,
    v15,
    v16,
    v17);
  if ( this != (TabletModeController *)64 )
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), (char *)this - 64);
  return v10;
}

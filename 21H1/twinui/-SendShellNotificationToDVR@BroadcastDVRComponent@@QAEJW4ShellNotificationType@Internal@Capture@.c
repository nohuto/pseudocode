/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116
 * Callers:
 *     _lambda_daad8e7e6a3a0a5eed56aabe24c6562f_::operator() @ 0x100A08B4 (_lambda_daad8e7e6a3a0a5eed56aabe24c6562f_--operator().c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD (-OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z @ 0x100AA6E6 (--$-0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B (-IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UWPGameBar@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F784 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UWPGameBar@@@details@wil@@QAEX_NW4Reporti.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z @ 0x101D978E (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z.c)
 *     ?IsAppCommandNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DAE45 (-IsAppCommandNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@M.c)
 *     ?IsCommandNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DAE7F (-IsCommandNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Medi.c)
 *     ?IsGameBarShowStartupPanelEnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x101DAEC3 (-IsGameBarShowStartupPanelEnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?IsHotKeyNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DAFA0 (-IsHotKeyNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB090 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiv.c)
 */

void *__thiscall BroadcastDVRComponent::SendShellNotificationToDVR(
        BroadcastDVRComponent *this,
        unsigned int a2,
        int a3,
        int a4,
        void *a5,
        BroadcastDVRComponent *a6,
        struct BroadcastDVRActiveAppInfo *a7)
{
  BroadcastDVRComponent *v7; // esi
  char v8; // bl
  const wchar_t *v9; // edx
  HSTRING v10; // esi
  int v11; // ecx
  BroadcastDVRComponent *v12; // ecx
  bool v14; // [esp+0h] [ebp-60h]
  unsigned int v15; // [esp+4h] [ebp-5Ch]
  bool v17; // [esp+2Ch] [ebp-34h]
  void *ActivationFactory; // [esp+30h] [ebp-30h]
  int v19; // [esp+34h] [ebp-2Ch] BYREF
  HSTRING string[10]; // [esp+38h] [ebp-28h] BYREF

  v7 = this;
  v8 = 0;
  v19 = 0;
  string[9] = 0;
  v17 = 0;
  ActivationFactory = 0;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this)
    && (BroadcastDVRComponent::IsHotKeyNotification(a2)
     || a2 == 12
     || a2 == 13
     || BroadcastDVRComponent::IsCommandNotification(a2)
     || BroadcastDVRComponent::IsAppCommandNotification(a2)
     || a2 == 32
     || (*((_BYTE *)v7 + 277) || *(_BYTE *)a6)
     && (a2 == 1 || a2 == 2 || a2 == 3)
     && (!*((_DWORD *)v7 + 70) || *((_BYTE *)v7 + 278))
     && (!*((_DWORD *)v7 + 71) || *((_BYTE *)v7 + 279))) )
  {
    v8 = 1;
    v17 = 1;
  }
  if ( a2 >= 0x21 )
    v9 = L"UNKNOWN";
  else
    v9 = off_10024A38[a2];
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
    (int)v9,
    a2,
    a3,
    (const unsigned __int16 *)(a4 & 1),
    a5,
    v17,
    a4,
    v14,
    v15);
  if ( v8 )
  {
    v10 = *Windows::Internal::StringReference::StringReference(
             string,
             L"Windows.Media.Capture.Internal.AppCaptureShell");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    ActivationFactory = (void *)RoGetActivationFactory(v10, &_GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d, &v19);
    if ( (int)ActivationFactory >= 0 )
    {
      *(_BYTE *)a6 = 1;
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int, unsigned int))(*(_DWORD *)v19 + 28))(
                                    *(_DWORD *)(*(_DWORD *)v19 + 28),
                                    v19,
                                    a3,
                                    a3 >> 31,
                                    a4,
                                    a2);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::GetImpl'::`2'::impl,
      1u,
      v11,
      v11);
    v7 = this;
  }
  if ( BroadcastDVRComponent::IsGameDVREnabled(v7)
    && BroadcastDVRComponent::IsGameBarShowStartupPanelEnabled(v12)
    && a3
    && (_BYTE)a5
    && a2 == 2 )
  {
    *(_BYTE *)a6 = 1;
    ActivationFactory = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(a6, (HWND)a3, a7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return ActivationFactory;
}

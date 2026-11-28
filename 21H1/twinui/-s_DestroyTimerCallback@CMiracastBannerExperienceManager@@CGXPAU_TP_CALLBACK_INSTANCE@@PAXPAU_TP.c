/*
 * XREFs of ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102460E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240 (-DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x10245270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMira_ea_10245270.c)
 */

void __stdcall CMiracastBannerExperienceManager::s_DestroyTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        volatile signed __int32 *a2,
        PTP_TIMER a3)
{
  _DWORD *v3; // eax
  _BYTE v4[44]; // [esp+14h] [ebp-30h] BYREF
  int v5; // [esp+40h] [ebp-4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&byte_1005411B,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  if ( a2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef(a2);
  v5 = 0;
  CMiracastBannerExperienceManager::DestroyFlyout((CMiracastBannerExperienceManager *)a2);
  if ( a2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release((int)a2);
}

/*
 * XREFs of ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180208C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x1800129B4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012DE98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMir_ea_180207A20.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1802088B4 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMiracastBannerExperienceManager::s_PinnedTimerCallback(__int64 a1, __int64 a2, PTP_TIMER a3)
{
  volatile int *v4; // rdx
  _DWORD *v5; // rcx
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  v5 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               a1,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v5 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804E1AE0,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 56);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 56), v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_10;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
  }
LABEL_10:
  CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)a2);
  CSingleViewShellExperience::Hide(a2 + 368, v8);
  *(_BYTE *)(a2 + 235) = 1;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(a2);
}

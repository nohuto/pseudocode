/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180035B00
 * Callers:
 *     <none>
 * Callees:
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180035C0C (-s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FL.c)
 *     _Init_thread_footer @ 0x1800BA304 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA374 (_Init_thread_header.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C34CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  IUnknown *v7; // rcx
  void *v8; // rcx
  void *ppvOut; // [rsp+48h] [rbp+20h] BYREF

  CSwitcherNotificationService::s_AddSwitcherFlag(a2, a3);
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    v6);
  if ( dword_1805C0FE0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_1805C0FE0);
    if ( dword_1805C0FE0 == -1 )
    {
      stru_1805B9530 = GUID_e3900af7_62d2_42e3_a4c8_70a72baad63f;
      Init_thread_footer(&dword_1805C0FE0);
    }
  }
  v7 = *(IUnknown **)(a1 - 8);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v7, &stru_1805B9530, &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}

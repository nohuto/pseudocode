/*
 * XREFs of ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9
 * Callers:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x100CF558 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAU_TP_TIMER@@@Z @ 0x1019ECF5 (-reset@-$unique_storage@U-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo.c)
 *     ?_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F19C4 (-_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@W.c)
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ @ 0x102F4DB7 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9F27 (-_StartDisableActivationTimeoutTimer@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  void (__stdcall *v2)(PTP_TIMER); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}

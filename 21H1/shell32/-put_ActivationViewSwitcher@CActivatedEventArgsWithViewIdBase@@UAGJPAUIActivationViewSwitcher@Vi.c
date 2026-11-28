/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6990DD89 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x6990DDE6 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ?IsAgile@@YG_NPAUIUnknown@@@Z @ 0x69A38020 (-IsAgile@@YG_NPAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x69AC9F2D (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __stdcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::UI::ViewManagement::IActivationViewSwitcher *a2)
{
  int v2; // esi
  void *v3; // ecx
  int v5; // [esp+8h] [ebp-4h] BYREF

  wil::srwlock::lock_exclusive((PSRWLOCK)this + 10, &v5);
  v2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v2 = -2147418113;
  }
  else
  {
    if ( !IsAgile((_DWORD **)a2) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v3);
    Microsoft::WRL::ComPtr<IInspectable>::operator=((int *)this + 4, (int)a2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v5);
  return v2;
}

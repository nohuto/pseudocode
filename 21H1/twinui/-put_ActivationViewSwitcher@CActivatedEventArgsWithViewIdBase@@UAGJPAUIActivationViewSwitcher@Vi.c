/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x103D90C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     ?IsAgile@@YG_NPAUIUnknown@@@Z @ 0x1019E367 (-IsAgile@@YG_NPAUIUnknown@@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __stdcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::UI::ViewManagement::IActivationViewSwitcher *a2)
{
  int v2; // esi
  int v3; // edx
  int v4; // ecx
  int v6; // [esp+8h] [ebp-4h] BYREF

  wil::srwlock::lock_exclusive((PSRWLOCK)this + 10, &v6);
  v2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v2 = -2147418113;
  }
  else
  {
    if ( !IsAgile((_DWORD **)a2) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v4, v3);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((int *)this + 4, (int)a2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v6);
  return v2;
}

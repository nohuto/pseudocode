/*
 * XREFs of ?Close@CInputDialExperienceManager@@UAGJXZ @ 0x1028E700
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABA80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperie.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?TearDown@InputDialDeviceObserver@InputDialCommon@@QAEXXZ @ 0x102929EE (-TearDown@InputDialDeviceObserver@InputDialCommon@@QAEXXZ.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AAEJXZ @ 0x10292F24 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AAEJXZ.c)
 */

int __stdcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  int v1; // edx
  InputDialCommon::InputDialDeviceObserver *v2; // ecx
  int v3; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    209,
    "Close");
  v1 = *((_DWORD *)this + 57);
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 56) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 56) + 16),
      *((_DWORD *)this + 56),
      v1);
    *((_DWORD *)this + 57) = 0;
  }
  v2 = (InputDialCommon::InputDialDeviceObserver *)*((_DWORD *)this + 91);
  if ( v2 )
    InputDialCommon::InputDialDeviceObserver::TearDown(v2);
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 400));
  v3 = *((_DWORD *)this + 84);
  if ( v3 )
  {
    *((_DWORD *)this + 84) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::Release(v3);
  }
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 8));
  *((_BYTE *)this + 342) = 0;
  return 0;
}

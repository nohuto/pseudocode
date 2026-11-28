/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x102821B1
 * Callers:
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ @ 0x1027B0B2 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z @ 0x102820E2 (-get@-$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z.c)
 */

ULONG __thiscall _TlgActivityBase<wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(
        char *this)
{
  _QWORD *v2; // ecx
  ULONG result; // eax

  v2 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<SettingsAppLogging>::get(_lambda_48fdc52f621bf7f19f2264c2501ca092_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    result = EventActivityIdControl(3u, (LPGUID)(this + 8));
  }
  else
  {
    result = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 0;
  }
  *(_DWORD *)this = 1;
  return result;
}

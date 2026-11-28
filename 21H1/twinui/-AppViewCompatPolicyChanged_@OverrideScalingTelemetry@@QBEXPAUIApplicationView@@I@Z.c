/*
 * XREFs of ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z @ 0x10300405
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100A2B40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x103002E5 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 *     ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QAEPAVOverrideScalingLogging@@P6AXXZ@Z @ 0x103008B8 (-get@-$static_lazy@VOverrideScalingLogging@@@details@wil@@QAEPAVOverrideScalingLogging@@P6AXXZ@Z.c)
 */

void __thiscall OverrideScalingTelemetry::AppViewCompatPolicyChanged_(
        OverrideScalingTelemetry *this,
        struct IApplicationView *a2,
        unsigned int a3)
{
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  _QWORD *v5; // esi
  int v6; // ecx
  unsigned __int64 v7; // [esp-8h] [ebp-28h]
  SQM *v8; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+10h] [ebp-10h]
  int v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h] BYREF
  int v14; // [esp+1Ch] [ebp-4h] BYREF

  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingLogging>::get(_lambda_e67ec9e630cb8fbd8c584dbddf6a9ad0_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v4;
  LODWORD(v7) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v7) )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    (*(void (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 68))(
      *(_DWORD *)(*(_DWORD *)a2 + 68),
      a2,
      &v10);
    v5 = *(_QWORD **)(wil::details::static_lazy<OverrideScalingLogging>::get(_lambda_e67ec9e630cb8fbd8c584dbddf6a9ad0_::_lambda_invoker_cdecl_)
                    + 4);
    if ( *(_DWORD *)v5 > 5u && _tlgKeywordOn(v5, 0x400000000000LL) )
    {
      v14 = a3;
      v13 = (int)SQM::CensorAppID(v8, v9);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (int)v5,
        (unsigned __int8 *)dword_10068EE4,
        v6,
        v6,
        (const WCHAR **)&v13,
        (const WCHAR *)&v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
}

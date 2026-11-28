/*
 * XREFs of ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103815D6
 * Callers:
 *     ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0 (-InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QAEPAVWindowManagementLogging@@P6AXXZ@Z @ 0x100E3F8B (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QAEPAVWindowManagementLogging@@P6AXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 */

void __thiscall BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(
        BackTelemetry::HandlingInvocation *this,
        struct IApplicationView *a2)
{
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  int v5; // eax
  _QWORD *v6; // esi
  const WCHAR *v7; // ecx
  int v8; // ecx
  unsigned __int64 v9; // [esp-8h] [ebp-28h]
  int v10; // [esp+10h] [ebp-10h] BYREF
  const WCHAR *v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h]
  int v13; // [esp+1Ch] [ebp-4h]

  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<WindowManagementLogging>::get(_lambda_d880b0386177d8b9c1b6db6336394fb0_::_lambda_invoker_cdecl_);
  HIDWORD(v9) = v4;
  LODWORD(v9) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v9) )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    if ( a2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
      v5 = *(_DWORD *)a2;
      v12 = -1;
      v13 = -1;
      (*(void (__thiscall **)(_DWORD, struct IApplicationView *, const WCHAR **))(v5 + 68))(
        *(_DWORD *)(v5 + 68),
        a2,
        &v11);
    }
    v6 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x200000000000LL) )
    {
      v7 = v11;
      if ( !v11 )
        v7 = &pszDefault;
      v10 = (int)SQM::CensorAppID(v7);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v6,
        (unsigned __int8 *)&byte_1006DE33,
        (LPCGUID)(*((_DWORD *)this + 6) + 8),
        v8,
        (const WCHAR **)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  }
}

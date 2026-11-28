/*
 * XREFs of ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z @ 0x103D2C29
 * Callers:
 *     ??$?0AAPBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPBG@Z @ 0x103D0995 (--$-0AAPBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AAE@U-$integral_constant@D$0A@@wistd@@AAPBG.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101CE876 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x103D0D94 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 *     ?get@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAEPAVImmersiveIconsLogging@@P6AXXZ@Z @ 0x103D303C (-get@-$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAEPAVImmersiveIconsLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x103D3122 (-zInternalStart@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __thiscall ImmersiveIconsLoggingTelemetry::LoadIconW::StartActivity(
        ImmersiveIconsLoggingTelemetry::LoadIconW *this,
        const unsigned __int16 *a2)
{
  unsigned __int16 *v3; // eax
  _DWORD *v4; // edi
  DWORD CurrentThreadId; // eax
  int v6; // edx
  bool v7; // zf
  const GUID *v8; // ecx
  int v9; // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF
  int v12; // [esp+18h] [ebp-4h] BYREF

  v12 = 0;
  v3 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v12);
  LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer((const WCHAR *)a2, v3);
  wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = *(_DWORD **)(wil::details::static_lazy<ImmersiveIconsLogging>::get(_lambda_01cd4dd2c6c0a7b440fad03fb71cebc8_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_DWORD *)this + 6);
    v10 = CurrentThreadId;
    v11 = v12;
    v7 = *(_BYTE *)(v6 + 4) == 0;
    v9 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    if ( v7 || _tlgGuidIsZero((_DWORD *)(v6 + 24)) )
      v8 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v4,
      (unsigned __int8 *)byte_10072BD5,
      (LPCGUID)(v6 + 8),
      v8,
      &v9,
      (int)&v10,
      (const WCHAR **)&v11);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ImmersiveIconsLoggingTelemetry::LoadIconW *)((char *)this + 4));
  if ( v12 )
  {
    v9 = v12;
    v10 = (int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v9);
  }
}

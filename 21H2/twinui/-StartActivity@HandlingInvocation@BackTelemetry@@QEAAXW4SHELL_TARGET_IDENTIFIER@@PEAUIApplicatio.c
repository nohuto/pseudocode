/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x180399D08
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180399680 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A804 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180041098 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180041140 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C1FCC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@44@Z @ 0x180398714 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWrit.c)
 *     ?CensorAppID@BackTelemetry@@CAPEBGPEBG@Z @ 0x180398DB0 (-CensorAppID@BackTelemetry@@CAPEBGPEBG@Z.c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x180399C60 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _DWORD *v10; // rsi
  DWORD CurrentThreadId; // eax
  const WCHAR *v12; // rcx
  DWORD v13; // ebx
  const unsigned __int16 *v14; // rax
  const GUID *v15; // rax
  int v16; // [rsp+58h] [rbp+7h] BYREF
  int v17; // [rsp+5Ch] [rbp+Bh] BYREF
  int v18; // [rsp+60h] [rbp+Fh] BYREF
  DWORD v19; // [rsp+64h] [rbp+13h] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h] BYREF
  __int64 v21; // [rsp+70h] [rbp+1Fh] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp+27h] BYREF
  __int64 v23; // [rsp+80h] [rbp+2Fh]
  __int64 v24; // [rsp+88h] [rbp+37h]

  if ( WindowManagementLogging::IsEnabled(a1) )
  {
    pszPath = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v23 = -1LL;
      v24 = -1LL;
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a3 + 136LL))(a3, &pszPath);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
    v9 = wil::details::static_lazy<WindowManagementLogging>::get(
           v8,
           _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v10 = (_DWORD *)v9[1];
    if ( *v10 > 5u && tlgKeywordOn(v9[1], 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v17 = a4 & 3;
      v16 = (a4 >> 2) & 1;
      v12 = (const WCHAR *)&word_1804A34A3[1];
      v13 = CurrentThreadId;
      if ( pszPath )
        v12 = pszPath;
      v14 = BackTelemetry::CensorAppID(v12);
      v21 = 0LL;
      v20 = (__int64)v14;
      v18 = a2;
      v19 = v13;
      v15 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (unsigned __int8 *)dword_1804FE0E8,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        v15,
        (__int64)&v21,
        (__int64)&v19,
        (__int64)&v18,
        (const char **)&v20,
        (__int64)&v17,
        (__int64)&v16);
    }
    if ( !*(_DWORD *)(a1 + 32) )
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}

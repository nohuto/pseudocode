/*
 * XREFs of ?HardwareKeyPressed_@MTCUITelemetry@@QAEXK_N0@Z @ 0x103C07BE
 * Callers:
 *     ??$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z @ 0x103BFC65 (--$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?UpdateMediaKeysPressed@MTCUITelemetry@@AAEXK@Z @ 0x103C2825 (-UpdateMediaKeysPressed@MTCUITelemetry@@AAEXK@Z.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z @ 0x103C2ADC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __thiscall MTCUITelemetry::HardwareKeyPressed_(MTCUITelemetry *this, unsigned int a2, bool a3, bool a4)
{
  _QWORD *v4; // ecx
  int v5; // ecx
  int v6; // [esp+4h] [ebp-4h] BYREF

  if ( a4 )
  {
    if ( a3 && *((_BYTE *)this + 96) )
      MTCUITelemetry::UpdateMediaKeysPressed(this, a2);
  }
  else if ( !a3 && (a2 == 10 || a2 == 9 || a2 == 8) )
  {
    v4 = *(_QWORD **)(wil::details::static_lazy<MTCUILogging>::get(_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_::_lambda_invoker_cdecl_)
                    + 4);
    if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x200000000000LL) )
    {
      v6 = a2;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v5,
        (int)&word_100723F6,
        0,
        v5,
        (int)&v6);
    }
  }
}

/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QAEXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x10402FBE
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333@Z @ 0x100F5038 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_.c)
 *     ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QAEPAVDisplayLogging@@P6AXXZ@Z @ 0x10404CB8 (-get@-$static_lazy@VDisplayLogging@@@details@wil@@QAEPAVDisplayLogging@@P6AXXZ@Z.c)
 */

char __stdcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+0h] [ebp-10h] BYREF
  int v9; // [esp+4h] [ebp-Ch] BYREF
  int v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v4 = wil::details::static_lazy<DisplayLogging>::get(_lambda_1c03640ce2737d5b6581ebbf274f9a30_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD **)(v4 + 4);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v9 = a2;
      v8 = a1;
      v11 = 4;
      v10 = 3;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v6,
                     (unsigned __int8 *)byte_10073121,
                     v6,
                     v6,
                     (int)&v8,
                     (int)&v9,
                     (int)&v10,
                     (int)&v11);
    }
  }
  return v4;
}

/*
 * XREFs of ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DA6B4
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BB990 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BDC80 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x18010D818 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA-A.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18010E160 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_ @ 0x1801BF78C (_lambda_ee8c79e406db69103d3420fd497ea7c0_--_lambda_ee8c79e406db69103d3420fd497ea7c0_.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_ee8c79e406db69103d3420fd497ea7c0__void_ @ 0x1801D9FA4 (std--function_long___cdecl(Microsoft--Diagnostics--IoRequest_-)_--function_long___c_ea_1801D9FA4.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DA958 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Accept(__int64 a1, _QWORD *a2)
{
  const char *v5; // r9
  unsigned int v6; // ebx
  _BYTE *v7; // rdx
  _BYTE v8[4]; // [rsp+20h] [rbp-59h] BYREF
  int v9; // [rsp+24h] [rbp-55h] BYREF
  int v10; // [rsp+28h] [rbp-51h] BYREF
  __int64 v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-39h]
  __int128 v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+58h] [rbp-21h]
  __int128 v16; // [rsp+60h] [rbp-19h] BYREF
  __int64 v17; // [rsp+70h] [rbp-9h]
  _BYTE v18[56]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE *v19; // [rsp+B8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( *(_BYTE *)(a1 + 248) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180335DD8);
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AgentTransport::CreateSocket(a1, a2);
    if ( *a2 == -1LL )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1A7,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v5);
    }
    else
    {
      v10 = *(_BYTE *)(a1 + 328) != 0 ? 32 : 52;
      v9 = 2 * v10;
      v11 = *(_QWORD *)a1;
      v8[0] = 0;
      std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType::_enumerated,unsigned __int64,unsigned long &>(
        &v12,
        v8,
        &v11,
        (unsigned int *)&v9);
      lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_(
        &v14,
        a1,
        (__int64)a2,
        (__int64)&v10);
      v16 = v14;
      v17 = v15;
      std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_ee8c79e406db69103d3420fd497ea7c0__void_(
        (__int64)v18,
        (__int64)&v16);
      v6 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)a1, &v12, (__int64)v18);
      if ( v19 )
      {
        v7 = v18;
        LOBYTE(v7) = v19 != v18;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v7);
        v19 = 0LL;
      }
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      return v6;
    }
  }
}

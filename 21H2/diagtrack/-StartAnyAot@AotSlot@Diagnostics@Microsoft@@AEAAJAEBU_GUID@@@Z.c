/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1800EADD0
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180129020 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000906C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800EA1D8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800EAF74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  int started; // edi
  _QWORD *v7; // r15
  _QWORD *v8; // rbx
  volatile signed __int32 *v9; // rax
  std::_Ref_count_base *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v18; // [rsp+70h] [rbp+18h] BYREF

  *(_OWORD *)v15 = 0LL;
  started = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 17);
  v8 = (_QWORD *)*v7;
  try
  {
    while ( v8 != v7 )
    {
      v9 = (volatile signed __int32 *)v8[4];
      if ( v9 )
      {
        _InterlockedIncrement(v9 + 2);
        v9 = (volatile signed __int32 *)v8[4];
      }
      v10 = (std::_Ref_count_base *)v8[3];
      v15[0] = v10;
      v11 = v15[1];
      v15[1] = (std::_Ref_count_base *)v9;
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
        v10 = v15[0];
      }
      v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v12 )
        goto LABEL_36;
      v13 = *(_QWORD *)&a2->Data1 - *((_QWORD *)v10 + 5);
      if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)v10 + 5) )
        v13 = *(_QWORD *)a2->Data4 - *((_QWORD *)v10 + 6);
      if ( v13 )
      {
LABEL_36:
        if ( *(_DWORD *)&CallbackContext > 4u
          && (qword_18038C240 & 0x40) != 0
          && (qword_18038C248 & 0x40) == qword_18038C248 )
        {
          v17 = *((_QWORD *)v10 + 3);
          v18 = (_QWORD *)((char *)v10 + 40);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            (__int64)v11,
            byte_18033E588,
            a3,
            (__int64)a4,
            &v18,
            (__int64)&v17);
        }
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, 0);
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
            (__int64)*(&xmmword_180394D60 + 1),
            *((_BYTE *)this + 336),
            *((_DWORD *)v15[0] + 8));
          if ( v15[1] )
            std::_Ref_count_base::_Decref(v15[1]);
          return 0LL;
        }
      }
      v8 = (_QWORD *)*v8;
    }
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x400,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)started);
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
    result = (unsigned int)started;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x402,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}

/*
 * XREFs of ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x1802180A4
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z @ 0x1801429AC (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004C74 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8B44 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1800EB8EC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801D4A9C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
        Microsoft::Diagnostics::TraceSlot **a1,
        char a2,
        unsigned int a3)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  Microsoft::Diagnostics::TraceSlot *v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rsi
  const char *v12; // r9
  Microsoft::Diagnostics::TraceSlot *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // ebx
  int *v17; // rsi
  Microsoft::Diagnostics::TraceSlot **v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v23; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v24[3]; // [rsp+39h] [rbp-48h] BYREF
  int v25; // [rsp+3Ch] [rbp-45h] BYREF
  char v26[8]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-39h] BYREF
  __int64 v28; // [rsp+50h] [rbp-31h] BYREF
  char v29[32]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE *v30; // [rsp+78h] [rbp-9h]
  int v31; // [rsp+80h] [rbp-1h]
  int v32; // [rsp+84h] [rbp+3h]
  char *v33; // [rsp+88h] [rbp+7h]
  int v34; // [rsp+90h] [rbp+Fh]
  int v35; // [rsp+94h] [rbp+13h]
  __int64 *v36; // [rsp+98h] [rbp+17h]
  int v37; // [rsp+A0h] [rbp+1Fh]
  int v38; // [rsp+A4h] [rbp+23h]
  __int64 *v39; // [rsp+A8h] [rbp+27h]
  int v40; // [rsp+B0h] [rbp+2Fh]
  int v41; // [rsp+B4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = a3;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
  {
    v25 = v4;
    v23 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v6,
      byte_18033B080,
      v7,
      v8,
      (__int64)&v23,
      (__int64)&v25);
  }
  v9 = a1[44];
  v10 = v4;
  if ( v4 > (unsigned __int64)v9 )
    return 0;
  v25 = 0;
  v11 = (unsigned __int64)v9
      - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::TraceManager *)a1);
  for ( LOBYTE(v4) = 2;
        (_BYTE)v4;
        LOBYTE(v4) = *Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v26, (unsigned int)(v4 - 1)) )
  {
    if ( a2 == (_BYTE)v4 )
      return 0;
    if ( (unsigned __int8)v4 >= 4u )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v12);
      __debugbreak();
    }
    v13 = a1[(unsigned __int8)v4 + 2];
    v14 = *((_QWORD *)v13 + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v14 )
      v14 = *((_QWORD *)v13 + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v14 && !*((_BYTE *)v13 + 61) )
    {
      v11 += (unsigned __int64)a1[(unsigned __int8)v4 + 45];
      v26[(unsigned __int8)v4 - 4] = 1;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
      {
        v41 = 0;
        v38 = 0;
        v35 = 0;
        v32 = 0;
        v39 = (__int64 *)&v27;
        v36 = &v28;
        v33 = &v23;
        v30 = v24;
        v28 = v15;
        v27 = v11;
        v23 = v4;
        v24[0] = a2;
        v40 = 8;
        v37 = 8;
        v34 = 1;
        v31 = 1;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_18033AF8F,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v29);
      }
      if ( v10 <= v11 )
        break;
    }
  }
  v16 = 0;
  v17 = &v25;
  v18 = a1 + 2;
  do
  {
    if ( *(_BYTE *)v17 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
      {
        LODWORD(v27) = v16;
        v24[0] = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v19,
          byte_18033AEF0,
          v20,
          v21,
          (__int64)v24,
          (__int64)&v27);
      }
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v18);
    }
    ++v16;
    ++v18;
    v17 = (int *)((char *)v17 + 1);
  }
  while ( v16 < 4 );
  return 1;
}

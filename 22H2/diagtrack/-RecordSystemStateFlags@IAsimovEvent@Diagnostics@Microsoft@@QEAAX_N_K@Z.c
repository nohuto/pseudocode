/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180104F04
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B9BBC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180166B30 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbp
  bool v6; // di
  char v7; // cl
  char v8; // cl
  unsigned __int64 v9; // rax
  bool v10; // cf
  char v11; // al
  __int64 v12; // rax
  char v13; // al
  ULONGLONG v14; // rax
  ULONGLONG TickCount64; // rax
  unsigned __int64 v16; // rax
  NTSTATUS v17; // eax
  char v18; // bl
  ULONG OutputBufferLength; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int OutputBuffer; // [rsp+78h] [rbp+20h] BYREF

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180392D90 + 1, 0LL, 0LL) )
  {
    v5 = *((_QWORD *)&xmmword_180392D90 + 1);
    if ( a2 )
    {
      v6 = 1;
      if ( *(_BYTE *)(*((_QWORD *)&xmmword_180392D90 + 1) + 224LL) )
        v7 = 1;
      else
        v7 = *(_QWORD *)(*((_QWORD *)&xmmword_180392D90 + 1) + 232LL) & 1;
      v8 = *((_BYTE *)this + 592) & 0xFB | (4 * (v7 ^ 1));
      *((_BYTE *)this + 592) = v8;
      if ( *(_BYTE *)(v5 + 224) )
      {
        v11 = 0;
      }
      else
      {
        v9 = *(_QWORD *)(v5 + 240);
        if ( (v9 & 1) != 0 || (v10 = (v9 >> 1) + 3000 < a3, v11 = 1, !v10) )
          v11 = 0;
        v8 = *((_BYTE *)this + 592);
      }
      *((_BYTE *)this + 592) = (8 * v11) | v8 & 0xF7;
      if ( *(_BYTE *)(v5 + 224) )
        goto LABEL_13;
      v12 = *(_QWORD *)(v5 + 248);
      if ( !v12 )
        v12 = MEMORY[0x7FFE02E4];
      if ( v12 + 60000 >= a3 )
      {
LABEL_13:
        v6 = 0;
      }
      else if ( (*(_QWORD *)(v5 + 240) & 1) != 0
             || ((TickCount64 = GetTickCount64(), TickCount64 <= a3) ? (v16 = 0LL) : (v16 = TickCount64 - a3),
                 v16 <= 0xEA60) )
      {
        v14 = *(_QWORD *)(v5 + 256);
        if ( (v14 >> 1) + 60000 < a3 )
        {
          OutputBuffer = 0;
          v17 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Throw_NtStatus(
              retaddr,
              (void *)0x3FC,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
              (const char *)(unsigned int)v17,
              OutputBufferLength);
            JUMPOUT(0x1801050FALL);
          }
          v18 = OutputBuffer;
          v14 = ((v18 & 2) != 0) | (2 * GetTickCount64());
          *(_QWORD *)(v5 + 256) = v14;
        }
        v6 = (v14 & 1) == 0;
      }
      *((_BYTE *)this + 592) &= ~0x10u;
      *((_BYTE *)this + 592) |= 16 * v6;
    }
    v13 = *(_BYTE *)(v5 + 221);
    *((_BYTE *)this + 594) &= ~1u;
    *((_BYTE *)this + 594) |= v13 != 0;
  }
}

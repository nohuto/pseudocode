/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x1802A02CC
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802A0480 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BCB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1801276F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18029FA88 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // rax
  int v7; // eax
  unsigned __int64 *v8; // rdi
  unsigned __int64 *v9; // rcx
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  __int64 v19; // r8
  unsigned __int64 *v20; // rax
  void *v21; // rcx
  const char *v22; // r9
  unsigned __int64 *v23; // rax
  __int64 v24; // r8
  unsigned __int64 *v25; // rax
  int v26[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x87C52005LL);
    return 2277842949LL;
  }
  try
  {
    if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
    {
      v8 = (unsigned __int64 *)(a3 + 152);
      v23 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Skipping dump of process by PID ");
      v25 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, a4, v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, L" due to cap.\r\n");
    }
    else
    {
      *(_OWORD *)v26 = *a2;
      v7 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(a1, a4, (__m128i *)v26, a3);
      v8 = (unsigned __int64 *)(a3 + 152);
      v9 = (unsigned __int64 *)(a3 + 152);
      if ( v7 )
      {
        v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"Unable to dump PID ");
        v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, a4, v19);
        Microsoft::Diagnostics::WideStringStream::operator<<(v20, L". Non-fatal.\r\n");
      }
      else
      {
        ++*(_BYTE *)(a3 + 17);
        v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"Successfully dumped by PID ");
        v12 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, a4, v11);
        Microsoft::Diagnostics::WideStringStream::operator<<(v12, L".\r\n");
        if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
        {
          v13 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (unsigned __int64 *)(a3 + 152),
                  L"Hit process dump cap (");
          v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(unsigned __int8 *)(a3 + 16));
          v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L") while dumping by PID ");
          v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, a4, v16);
          Microsoft::Diagnostics::WideStringStream::operator<<(
            v17,
            L". No further dumps will be captured as part of this escalation.\r\n");
        }
      }
      v21 = **(void ***)(a3 + 200);
      if ( v21 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v21, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x211,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x87C5105ALL);
        return 2277838938LL;
      }
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"DumpProcessByPid finished with no error.\r\n");
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v22);
  }
  return result;
}

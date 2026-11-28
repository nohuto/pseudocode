/*
 * XREFs of ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802854E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021DD1C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021E04C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  char v5; // dl
  char v6; // r11
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  int started; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __m128i v18; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 108) && *(_DWORD *)(a1 + 104) != 1 )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
  }
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 )
  {
    v5 = *(_BYTE *)(a1 + 185);
    v6 = *(_BYTE *)(a1 + 184);
    v7 = *(_QWORD *)(a1 + 176);
    v8 = (_QWORD *)(a1 + 112);
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    try
    {
      v18.m128i_i64[0] = (__int64)v8;
      v18.m128i_i64[1] = v4;
      started = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
                  (Microsoft::Diagnostics::EscalationEngine *)((char *)xmmword_180392D40 + 464),
                  &v18,
                  v7,
                  v6,
                  v5,
                  a3,
                  (__int64)a4);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x36,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                             v10);
    }
    v11 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)started);
      return v11;
    }
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 160);
    if ( !v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x31,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        a4);
      JUMPOUT(0x180285639LL);
    }
    v14 = *(_QWORD *)(a1 + 176);
    v15 = (_QWORD *)(a1 + 144);
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v18.m128i_i64[0] = (__int64)v15;
    v18.m128i_i64[1] = v13;
    v16 = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
            (Microsoft::Diagnostics::EscalationEngine *)((char *)xmmword_180392D40 + 464),
            &v18,
            v14,
            a3,
            (__int64)a4);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
  }
  return 0LL;
}

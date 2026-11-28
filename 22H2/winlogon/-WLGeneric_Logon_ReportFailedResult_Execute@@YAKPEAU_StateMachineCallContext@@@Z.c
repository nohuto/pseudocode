/*
 * XREFs of ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140002CA0 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004050 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140008CD4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400142E0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400154AC (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400163DC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002B410 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140072A58 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140075F14 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14008EE3C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14008F0B0 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x14009DB3C (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  CSession *v3; // rcx
  int v4; // r15d
  BOOL IsBoundToConsole; // eax
  CMachine *v6; // rcx
  BOOL v7; // eax
  void *v8; // rdx
  __int64 v9; // r8
  char v10; // r9
  int v11; // ecx
  unsigned __int16 *String; // rax
  BOOL v13; // r14d
  unsigned __int16 *v14; // rbx
  BOOL v15; // eax
  __int128 v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h]
  __int128 v19; // [rsp+60h] [rbp-58h] BYREF
  __int64 v20; // [rsp+70h] [rbp-48h]
  int v21; // [rsp+C0h] [rbp+8h] BYREF
  int v22; // [rsp+C8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int16 *v24; // [rsp+D8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hMem = 0LL;
  v2 = 0;
  v3 = *(CSession **)(v1 + 16);
  if ( *((_DWORD *)v3 + 37) == 1 || (v4 = 0, (unsigned int)CSession::IsRemoteLuidLogon(v3)) )
    v4 = 1;
  v22 = 0;
  v21 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x43u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonFailure_Stop, *(_DWORD *)(v1 + 48));
  v20 = 0LL;
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v17 = 0LL;
  v18 = 0LL;
  ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v17);
  ReportResult(v1, 0LL, 0, &hMem, &v21);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 296LL) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v6, *(unsigned int *)(v1 + 52), *(unsigned int *)(v1 + 56), &v21);
  v7 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  if ( !(unsigned int)LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 64), v7, 1) )
    v4 = 1;
  if ( *(int *)(v1 + 52) >= 0 )
  {
    if ( hMem )
      MemoryFree(hMem);
    v11 = *(_DWORD *)(v1 + 60);
    if ( v11 )
      String = AllocAndLoadString(v11, 0LL);
    else
      String = MyFormatMessage(*(_DWORD *)(v1 + 48));
    hMem = String;
  }
  v13 = *(_DWORD *)(v1 + 52) == -1073741276
     || *(_DWORD *)(v1 + 52) == -1073741714 && *(_DWORD *)(v1 + 56) == -1073741711;
  if ( hMem )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 360LL) )
    {
      v14 = AllocAndLoadString(0x3E8u, 0LL);
      v24 = v14;
      v18 = 0LL;
      v15 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
      v19 = 0LL;
      v20 = v18;
      ToSetTimeout(v15 ? 120000 : 30000, (__int64)&v19);
      WluiDisplayRequestCredentialsError(
        *(_DWORD *)(v1 + 52),
        *(_DWORD *)(v1 + 56),
        (_DWORD)v14,
        (_DWORD)hMem,
        v13 | 0x10,
        (__int64)&v22);
      ToResetTimeout();
      if ( v14 )
        UHHeapFree((LPVOID *)&v24);
    }
  }
  if ( *(int *)(v1 + 52) >= 0 && hMem )
  {
    if ( *(_DWORD *)(v1 + 60) )
      UHHeapFree(&hMem);
    else
      LocalFree(hMem);
    hMem = 0LL;
  }
  if ( v4 )
  {
    v2 = WinStationDisconnectWrapper((CGlobalStore **)v1, v8, v9, v10) != 0 ? 43 : 1;
  }
  else
  {
    if ( v21 != 1 )
      v2 = 1;
    if ( v13 )
    {
      v2 = 1;
      if ( v22 == 1 )
        v2 = 45;
    }
  }
  if ( hMem )
    MemoryFree(hMem);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 360LL) = 0;
  return WlStateMachineSetSignal(v2, 0LL);
}

/*
 * XREFs of ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseContext @ 0x14001C7D0 (WluiReleaseContext.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14002DAE4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Locked_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 236LL) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnCacheTerminalSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnCacheTerminalSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    *((_DWORD *)qword_1400C7FA0 + 59) = 0;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}

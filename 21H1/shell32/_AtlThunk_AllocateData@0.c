/*
 * XREFs of _AtlThunk_AllocateData@0 @ 0x69CC5F5B
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU3@AAUtagRECT@@PBGKKIGPAX@Z @ 0x69C7EC31 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU.c)
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z @ 0x69C82150 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHW.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetProcAddressAll_AtlThunkData_t___(__stdcall_)(void)_ @ 0x69CC5BC1 (GetProcAddressAll_AtlThunkData_t___(__stdcall_)(void)_.c)
 *     ?__AllocStdCallThunk_cmn@@YGPAXXZ @ 0x69CC5E23 (-__AllocStdCallThunk_cmn@@YGPAXXZ.c)
 */

AtlThunkData_t *__stdcall AtlThunk_AllocateData()
{
  HANDLE ProcessHeap; // eax
  void *v1; // ecx
  _DWORD *v2; // esi
  int (__thiscall *ProcAddressAll_AtlThunkData_t______stdcall___void)(_DWORD); // eax
  _SLIST_ENTRY *v5; // eax
  HANDLE v6; // eax
  SIZE_T v7; // [esp-4h] [ebp-8h]

  LODWORD(v7) = 8;
  ProcessHeap = GetProcessHeap();
  v2 = HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v2 )
    return 0;
  ProcAddressAll_AtlThunkData_t______stdcall___void = (int (__thiscall *)(_DWORD))GetProcAddressAll_AtlThunkData_t______stdcall___void__(v1);
  *v2 = ProcAddressAll_AtlThunkData_t______stdcall___void == 0;
  if ( ProcAddressAll_AtlThunkData_t______stdcall___void )
    v5 = (_SLIST_ENTRY *)ProcAddressAll_AtlThunkData_t______stdcall___void(ProcAddressAll_AtlThunkData_t______stdcall___void);
  else
    v5 = __AllocStdCallThunk_cmn();
  v2[1] = v5;
  if ( !v5 )
  {
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v2);
    return 0;
  }
  return (AtlThunkData_t *)v2;
}

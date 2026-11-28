/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z @ 0x69C0B6B0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCFSDropTargetHelper@@QAEPAXI@Z @ 0x69C07728 (--_GCFSDropTargetHelper@@QAEPAXI@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 *     ?_Unmarshal@CFSDropTargetHelper@@AAEJXZ @ 0x69C0B5C5 (-_Unmarshal@CFSDropTargetHelper@@AAEJXZ.c)
 */

DWORD __userpurge CFSDropTargetHelper::s_DoDropThreadProc@<eax>(
        int a1@<ecx>,
        struct IDataObject *a2@<edi>,
        CFSDropTargetHelper *a3)
{
  unsigned int v3; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_FSDropTarget_DoDropThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  if ( a3 )
  {
    if ( CFSDropTargetHelper::_Unmarshal(a3) >= 0 )
      CFSDropTargetHelper::_Drop(a3, a2);
    CFSDropTargetHelper::`scalar deleting destructor'(a3, v3);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_FSDropTarget_DoDropThread_Stop,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}

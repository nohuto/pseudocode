/*
 * XREFs of FseWskReceiveIrpCompletionRoutine @ 0x1C01B6670
 * Callers:
 *     <none>
 * Callees:
 *     FseWskEnqueueOp @ 0x1C01B5F50 (FseWskEnqueueOp.c)
 *     WPP_SF_qqdP @ 0x1C01B6900 (WPP_SF_qqdP.c)
 *     FseProcessIncomingMessages @ 0x1C01B6D4C (FseProcessIncomingMessages.c)
 */

__int64 __fastcall FseWskReceiveIrpCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v5)(_QWORD *); // rdx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qqdP(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      *(_QWORD *)(a3 + 32) + 32LL,
      a3,
      *(_DWORD *)(a2 + 48),
      *(_QWORD *)(a2 + 56));
  if ( *(int *)(a2 + 48) >= 0 )
  {
    if ( *(_QWORD *)(a2 + 56) && (unsigned __int8)FseProcessIncomingMessages(a3, a2) )
    {
      *(_QWORD *)(a3 + 72) = 0LL;
      v5 = FseWskOpReceive;
    }
    else
    {
      v5 = FseWskOpDisconnect;
    }
  }
  else
  {
    v5 = FseWskOpCloseConnectionSocket;
  }
  FseWskEnqueueOp((PSLIST_ENTRY)a3, (__int64)v5);
  return 3221225494LL;
}

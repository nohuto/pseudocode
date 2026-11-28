/*
 * XREFs of FseWskDisconnectIrpCompletionRoutine @ 0x1C01B75C0
 * Callers:
 *     <none>
 * Callees:
 *     FseWskEnqueueOp @ 0x1C01B7630 (FseWskEnqueueOp.c)
 *     WPP_SF_qqd @ 0x1C01B7F80 (WPP_SF_qqd.c)
 */

__int64 __fastcall FseWskDisconnectIrpCompletionRoutine(__int64 a1, __int64 a2, _SLIST_ENTRY *a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qqd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      38LL,
      &WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
      &a3[2].Next[2],
      a3,
      *(_DWORD *)(a2 + 48));
  FseWskEnqueueOp(a3);
  return 3221225494LL;
}

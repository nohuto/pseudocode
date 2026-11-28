/*
 * XREFs of LwUninitializeQueue @ 0x1C012C5A8
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C0129C38 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C0182070 (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C01820B0 (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwUninitializeQueueEx @ 0x1C012C5CC (LwUninitializeQueueEx.c)
 */

__int64 __fastcall LwUninitializeQueue(_BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[33] )
  {
    a1[33] = 0;
    if ( !a1[32] )
      return LwUninitializeQueueEx(a1);
  }
  return result;
}

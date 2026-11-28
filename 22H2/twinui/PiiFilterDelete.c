/*
 * XREFs of PiiFilterDelete @ 0x18042A340
 * Callers:
 *     PiiFilterCreate @ 0x18006F760 (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x180182CA0 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008ECA8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

BOOLEAN __fastcall PiiFilterDelete(char *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    RtlNameValueArray::Free((RtlNameValueArray *)P);
    RtlNameValueArray::Free((RtlNameValueArray *)(P + 48));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}

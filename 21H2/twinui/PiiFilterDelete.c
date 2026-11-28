/*
 * XREFs of PiiFilterDelete @ 0x18042BEE0
 * Callers:
 *     PiiFilterCreate @ 0x18006FB30 (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x180184C00 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008F058 (-Free@RtlNameValueArray@@QEAAXXZ.c)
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

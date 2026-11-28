/*
 * XREFs of _PiiFilterDelete@4 @ 0x103F3F83
 * Callers:
 *     _PiiFilterCreate@4 @ 0x100F1864 (_PiiFilterCreate@4.c)
 *     ??1IsGameManager@@UAE@XZ @ 0x101DEB5C (--1IsGameManager@@UAE@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QAEXXZ @ 0x100F194A (-Free@RtlNameValueArray@@QAEXXZ.c)
 */

BOOLEAN __thiscall PiiFilterDelete(char *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    RtlNameValueArray::Free((RtlNameValueArray *)P);
    RtlNameValueArray::Free((RtlNameValueArray *)(P + 24));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}

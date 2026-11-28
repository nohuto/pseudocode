/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1C007EBF0
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams @ 0x1C007EC0C (RawReceiveDatagrams.c)
 */

__int64 __fastcall RawNlClientReceiveDatagrams(_QWORD *a1)
{
  return RawReceiveDatagrams(*a1, a1[2]);
}

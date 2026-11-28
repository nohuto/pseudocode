/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1C0075AE0
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams @ 0x1C0075AFC (RawReceiveDatagrams.c)
 */

__int64 __fastcall RawNlClientReceiveDatagrams(_QWORD *a1)
{
  return RawReceiveDatagrams(*a1, a1[2]);
}

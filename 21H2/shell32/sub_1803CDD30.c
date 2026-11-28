/*
 * XREFs of sub_1803CDD30 @ 0x1803CDD30
 * Callers:
 *     sub_1803CE470 @ 0x1803CE470 (sub_1803CE470.c)
 * Callees:
 *     sub_1803CDAB0 @ 0x1803CDAB0 (sub_1803CDAB0.c)
 */

__int64 __fastcall sub_1803CDD30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1803CDAB0((LPVOID)a1, 1);
  return v1;
}

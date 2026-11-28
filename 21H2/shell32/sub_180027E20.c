/*
 * XREFs of sub_180027E20 @ 0x180027E20
 * Callers:
 *     sub_180027D60 @ 0x180027D60 (sub_180027D60.c)
 * Callees:
 *     sub_180027E54 @ 0x180027E54 (sub_180027E54.c)
 */

__int64 __fastcall sub_180027E20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 66);
  if ( !v1 && a1 )
    sub_180027E54((LPVOID)a1);
  return v1;
}

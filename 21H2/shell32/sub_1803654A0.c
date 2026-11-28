/*
 * XREFs of sub_1803654A0 @ 0x1803654A0
 * Callers:
 *     sub_180159580 @ 0x180159580 (sub_180159580.c)
 *     sub_180363590 @ 0x180363590 (sub_180363590.c)
 * Callees:
 *     sub_18036304C @ 0x18036304C (sub_18036304C.c)
 */

__int64 __fastcall sub_1803654A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18036304C((LPVOID)a1);
  return v1;
}

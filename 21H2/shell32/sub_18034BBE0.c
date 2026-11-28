/*
 * XREFs of sub_18034BBE0 @ 0x18034BBE0
 * Callers:
 *     sub_18034AEF4 @ 0x18034AEF4 (sub_18034AEF4.c)
 * Callees:
 *     sub_18034B0F0 @ 0x18034B0F0 (sub_18034B0F0.c)
 */

__int64 __fastcall sub_18034BBE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 && a1 )
    sub_18034B0F0((LPVOID)a1, 1);
  return v1;
}

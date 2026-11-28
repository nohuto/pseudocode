/*
 * XREFs of sub_18001DB20 @ 0x18001DB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180474560 @ 0x180474560 (sub_180474560.c)
 */

__int64 __fastcall sub_18001DB20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_180474560((LPVOID)a1);
  return v1;
}

/*
 * XREFs of sub_18006C9B0 @ 0x18006C9B0
 * Callers:
 *     sub_18006C8DC @ 0x18006C8DC (sub_18006C8DC.c)
 *     sub_1801554B0 @ 0x1801554B0 (sub_1801554B0.c)
 *     sub_1801554C0 @ 0x1801554C0 (sub_1801554C0.c)
 * Callees:
 *     sub_18022E478 @ 0x18022E478 (sub_18022E478.c)
 */

__int64 __fastcall sub_18006C9B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18022E478((LPVOID)a1);
  return v1;
}

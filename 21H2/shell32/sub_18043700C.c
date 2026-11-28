/*
 * XREFs of sub_18043700C @ 0x18043700C
 * Callers:
 *     sub_180436080 @ 0x180436080 (sub_180436080.c)
 *     sub_180437C20 @ 0x180437C20 (sub_180437C20.c)
 * Callees:
 *     sub_18010F294 @ 0x18010F294 (sub_18010F294.c)
 */

__int64 __fastcall sub_18043700C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 528);
  if ( !v1 && a1 )
    sub_18010F294((LPVOID)a1);
  return v1;
}

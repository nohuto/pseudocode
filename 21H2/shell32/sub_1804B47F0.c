/*
 * XREFs of sub_1804B47F0 @ 0x1804B47F0
 * Callers:
 *     sub_18015E400 @ 0x18015E400 (sub_18015E400.c)
 *     sub_18015E410 @ 0x18015E410 (sub_18015E410.c)
 *     sub_18015E420 @ 0x18015E420 (sub_18015E420.c)
 *     sub_1804B9048 @ 0x1804B9048 (sub_1804B9048.c)
 * Callees:
 *     sub_1804B1F28 @ 0x1804B1F28 (sub_1804B1F28.c)
 */

__int64 __fastcall sub_1804B47F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
    sub_1804B1F28((_QWORD *)a1, 1);
  return v1;
}

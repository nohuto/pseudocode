/*
 * XREFs of sub_1804B4820 @ 0x1804B4820
 * Callers:
 *     sub_18015E430 @ 0x18015E430 (sub_18015E430.c)
 *     sub_18015E440 @ 0x18015E440 (sub_18015E440.c)
 *     sub_18015E450 @ 0x18015E450 (sub_18015E450.c)
 *     sub_18015E460 @ 0x18015E460 (sub_18015E460.c)
 *     sub_1804B9124 @ 0x1804B9124 (sub_1804B9124.c)
 * Callees:
 *     sub_1804B1FA0 @ 0x1804B1FA0 (sub_1804B1FA0.c)
 */

__int64 __fastcall sub_1804B4820(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 && a1 )
    sub_1804B1FA0((_QWORD *)a1, 1);
  return v1;
}

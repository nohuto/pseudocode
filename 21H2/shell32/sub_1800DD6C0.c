/*
 * XREFs of sub_1800DD6C0 @ 0x1800DD6C0
 * Callers:
 *     sub_180155C30 @ 0x180155C30 (sub_180155C30.c)
 *     sub_180155E20 @ 0x180155E20 (sub_180155E20.c)
 *     sub_180158E40 @ 0x180158E40 (sub_180158E40.c)
 *     sub_180158E50 @ 0x180158E50 (sub_180158E50.c)
 *     sub_180158E60 @ 0x180158E60 (sub_180158E60.c)
 *     sub_180158E70 @ 0x180158E70 (sub_180158E70.c)
 *     sub_18015B620 @ 0x18015B620 (sub_18015B620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD6C0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
}

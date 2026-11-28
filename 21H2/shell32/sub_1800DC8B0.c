/*
 * XREFs of sub_1800DC8B0 @ 0x1800DC8B0
 * Callers:
 *     sub_180153D20 @ 0x180153D20 (sub_180153D20.c)
 *     sub_180153D30 @ 0x180153D30 (sub_180153D30.c)
 *     sub_180153D40 @ 0x180153D40 (sub_180153D40.c)
 *     sub_1801553E0 @ 0x1801553E0 (sub_1801553E0.c)
 *     sub_180155E10 @ 0x180155E10 (sub_180155E10.c)
 *     sub_180155E30 @ 0x180155E30 (sub_180155E30.c)
 *     sub_180157D20 @ 0x180157D20 (sub_180157D20.c)
 *     sub_180157D30 @ 0x180157D30 (sub_180157D30.c)
 *     sub_18015DD50 @ 0x18015DD50 (sub_18015DD50.c)
 *     sub_18015DF00 @ 0x18015DF00 (sub_18015DF00.c)
 *     sub_18015DF10 @ 0x18015DF10 (sub_18015DF10.c)
 *     sub_18015DF20 @ 0x18015DF20 (sub_18015DF20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC8B0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 40));
}

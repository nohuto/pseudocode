/*
 * XREFs of sub_1803527E0 @ 0x1803527E0
 * Callers:
 *     sub_180159330 @ 0x180159330 (sub_180159330.c)
 *     sub_180350740 @ 0x180350740 (sub_180350740.c)
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_180353A70 @ 0x180353A70 (sub_180353A70.c)
 *     sub_180353E64 @ 0x180353E64 (sub_180353E64.c)
 *     sub_180356068 @ 0x180356068 (sub_180356068.c)
 *     sub_180356800 @ 0x180356800 (sub_180356800.c)
 *     sub_180356AA4 @ 0x180356AA4 (sub_180356AA4.c)
 *     sub_180356FFC @ 0x180356FFC (sub_180356FFC.c)
 * Callees:
 *     sub_1803502CC @ 0x1803502CC (sub_1803502CC.c)
 */

__int64 __fastcall sub_1803527E0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_1803502CC((__int64 *)a1);
  return v1;
}

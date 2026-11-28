/*
 * XREFs of sub_1800DD5E0 @ 0x1800DD5E0
 * Callers:
 *     sub_180156840 @ 0x180156840 (sub_180156840.c)
 *     sub_180158520 @ 0x180158520 (sub_180158520.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_180158540 @ 0x180158540 (sub_180158540.c)
 *     sub_180158550 @ 0x180158550 (sub_180158550.c)
 *     sub_180158560 @ 0x180158560 (sub_180158560.c)
 *     sub_180158570 @ 0x180158570 (sub_180158570.c)
 *     sub_180158580 @ 0x180158580 (sub_180158580.c)
 *     sub_180158880 @ 0x180158880 (sub_180158880.c)
 *     sub_180158890 @ 0x180158890 (sub_180158890.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD5E0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 88));
}

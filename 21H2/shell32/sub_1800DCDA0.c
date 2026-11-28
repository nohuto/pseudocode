/*
 * XREFs of sub_1800DCDA0 @ 0x1800DCDA0
 * Callers:
 *     sub_180154610 @ 0x180154610 (sub_180154610.c)
 *     sub_180154620 @ 0x180154620 (sub_180154620.c)
 *     sub_180154630 @ 0x180154630 (sub_180154630.c)
 *     sub_180154640 @ 0x180154640 (sub_180154640.c)
 *     sub_180154650 @ 0x180154650 (sub_180154650.c)
 *     sub_180154660 @ 0x180154660 (sub_180154660.c)
 *     sub_180154670 @ 0x180154670 (sub_180154670.c)
 *     sub_180154680 @ 0x180154680 (sub_180154680.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCDA0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
}

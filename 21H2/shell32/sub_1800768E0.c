/*
 * XREFs of sub_1800768E0 @ 0x1800768E0
 * Callers:
 *     sub_18005F4A0 @ 0x18005F4A0 (sub_18005F4A0.c)
 *     sub_180067120 @ 0x180067120 (sub_180067120.c)
 *     sub_180069660 @ 0x180069660 (sub_180069660.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 *     sub_18020AB30 @ 0x18020AB30 (sub_18020AB30.c)
 *     sub_18020B4B0 @ 0x18020B4B0 (sub_18020B4B0.c)
 *     sub_18020B570 @ 0x18020B570 (sub_18020B570.c)
 *     sub_18020BE00 @ 0x18020BE00 (sub_18020BE00.c)
 *     sub_18020CF00 @ 0x18020CF00 (sub_18020CF00.c)
 *     sub_18020F420 @ 0x18020F420 (sub_18020F420.c)
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_18021917C @ 0x18021917C (sub_18021917C.c)
 *     sub_180219D44 @ 0x180219D44 (sub_180219D44.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_1802207D4 @ 0x1802207D4 (sub_1802207D4.c)
 *     sub_180220840 @ 0x180220840 (sub_180220840.c)
 *     sub_1802208CC @ 0x1802208CC (sub_1802208CC.c)
 *     sub_1802232E8 @ 0x1802232E8 (sub_1802232E8.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 * Callees:
 *     sub_180076938 @ 0x180076938 (sub_180076938.c)
 *     sub_180076978 @ 0x180076978 (sub_180076978.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 */

__int64 __fastcall sub_1800768E0(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_180076978(a1);
  v3 = sub_180076938(v2);
  if ( v3 == 1 && (sub_1800769C8(a1) & 0x20020) == 0 && (unsigned int)sub_180076A18(a1) <= 0x20 )
    return 2;
  return v3;
}

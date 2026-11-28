/*
 * XREFs of sub_18055F6B8 @ 0x18055F6B8
 * Callers:
 *     sub_180055340 @ 0x180055340 (sub_180055340.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055D940 @ 0x18055D940 (sub_18055D940.c)
 *     sub_18056A1F4 @ 0x18056A1F4 (sub_18056A1F4.c)
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 *     sub_18056B198 @ 0x18056B198 (sub_18056B198.c)
 *     sub_18056B2B0 @ 0x18056B2B0 (sub_18056B2B0.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055F6B8(__int64 a1, unsigned int a2)
{
  IUnknown *v2; // r8

  v2 = *(IUnknown **)(a1 + 312);
  if ( *(_QWORD *)(a1 + 320) )
    v2 = *(IUnknown **)(a1 + 320);
  return sub_18055D2F8(v2, a2);
}

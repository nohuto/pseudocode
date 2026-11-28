/*
 * XREFs of sub_18055E2D8 @ 0x18055E2D8
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_180055340 @ 0x180055340 (sub_180055340.c)
 *     sub_18055C640 @ 0x18055C640 (sub_18055C640.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055D940 @ 0x18055D940 (sub_18055D940.c)
 *     sub_18055EBD8 @ 0x18055EBD8 (sub_18055EBD8.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 *     sub_18056B198 @ 0x18056B198 (sub_18056B198.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 * Callees:
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 */

__int64 __fastcall sub_18055E2D8(__int64 a1, unsigned int a2)
{
  if ( (*(_DWORD *)(a1 + 336) & 0x200) != 0 )
    sub_18055F7D4(a1, 0LL, 0LL, 1LL);
  else
    sub_18055D2F8(*(IUnknown **)(a1 + 8), a2);
  return sub_18055F308(a1, 2LL);
}

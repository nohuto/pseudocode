/*
 * XREFs of sub_18032BEB0 @ 0x18032BEB0
 * Callers:
 *     sub_180158940 @ 0x180158940 (sub_180158940.c)
 *     sub_180158950 @ 0x180158950 (sub_180158950.c)
 *     sub_180158960 @ 0x180158960 (sub_180158960.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 *     sub_18033BA90 @ 0x18033BA90 (sub_18033BA90.c)
 * Callees:
 *     sub_180324B20 @ 0x180324B20 (sub_180324B20.c)
 */

__int64 __fastcall sub_18032BEB0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  if ( !v1 )
  {
    v2 = (void *)(a1 - 48);
    if ( v2 )
      sub_180324B20(v2, 1);
  }
  return v1;
}

/*
 * XREFs of sub_180026240 @ 0x180026240
 * Callers:
 *     sub_1800159D0 @ 0x1800159D0 (sub_1800159D0.c)
 *     sub_180025134 @ 0x180025134 (sub_180025134.c)
 *     sub_1801E5C80 @ 0x1801E5C80 (sub_1801E5C80.c)
 *     sub_180315150 @ 0x180315150 (sub_180315150.c)
 *     sub_1803152D0 @ 0x1803152D0 (sub_1803152D0.c)
 *     sub_1803153B0 @ 0x1803153B0 (sub_1803153B0.c)
 *     sub_180359320 @ 0x180359320 (sub_180359320.c)
 *     sub_1803E3E60 @ 0x1803E3E60 (sub_1803E3E60.c)
 *     sub_1803EECB0 @ 0x1803EECB0 (sub_1803EECB0.c)
 *     sub_18042EB58 @ 0x18042EB58 (sub_18042EB58.c)
 *     sub_180430C9C @ 0x180430C9C (sub_180430C9C.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 *     sub_180539034 @ 0x180539034 (sub_180539034.c)
 * Callees:
 *     sub_1800262C0 @ 0x1800262C0 (sub_1800262C0.c)
 *     sub_18002641C @ 0x18002641C (sub_18002641C.c)
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 */

__int64 __fastcall sub_180026240(PROPVARIANT *pvarSrc, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (unsigned int)sub_18002641C(a2) )
    return sub_18002F890(pvarSrc, a2, a3, a4);
  else
    return sub_1800262C0(pvarSrc);
}

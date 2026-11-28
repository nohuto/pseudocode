/*
 * XREFs of sub_180006318 @ 0x180006318
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 *     sub_1802CEED0 @ 0x1802CEED0 (sub_1802CEED0.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 * Callees:
 *     sub_1800BD090 @ 0x1800BD090 (sub_1800BD090.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_180006318(LPVOID lpMem)
{
  __int64 result; // rax

  if ( lpMem )
  {
    sub_1800BD090();
    return sub_1800C5110(lpMem);
  }
  return result;
}

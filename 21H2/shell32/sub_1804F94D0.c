/*
 * XREFs of sub_1804F94D0 @ 0x1804F94D0
 * Callers:
 *     sub_1804FF880 @ 0x1804FF880 (sub_1804FF880.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     ??1exception@std@@UEAA@XZ_0 @ 0x18027DFC0 (--1exception@std@@UEAA@XZ_0.c)
 */

std::exception *__fastcall sub_1804F94D0(std::exception *lpMem, char a2)
{
  std::exception::~exception(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

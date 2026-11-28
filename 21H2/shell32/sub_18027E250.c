/*
 * XREFs of sub_18027E250 @ 0x18027E250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     ??1exception@std@@UEAA@XZ_0 @ 0x18027DFC0 (--1exception@std@@UEAA@XZ_0.c)
 */

std::exception *__fastcall sub_18027E250(std::exception *lpMem, char a2)
{
  std::exception::~exception(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

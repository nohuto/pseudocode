/*
 * XREFs of sub_18035F77C @ 0x18035F77C
 * Callers:
 *     sub_1803606A0 @ 0x1803606A0 (sub_1803606A0.c)
 *     sub_180361620 @ 0x180361620 (sub_180361620.c)
 * Callees:
 *     sub_180105F10 @ 0x180105F10 (sub_180105F10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_18035F77C(HLOCAL *lpMem)
{
  volatile signed __int32 *v2; // rcx

  LocalFree(lpMem[1]);
  v2 = (volatile signed __int32 *)lpMem[2];
  if ( v2 )
    sub_180105F10(v2);
  sub_18011498C(lpMem);
  return lpMem;
}

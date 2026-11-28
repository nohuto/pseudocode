/*
 * XREFs of sub_18044D6DC @ 0x18044D6DC
 * Callers:
 *     sub_180045B00 @ 0x180045B00 (sub_180045B00.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18044D6DC(__int64 *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  *lpMem = (__int64)&off_1805B3EA0;
  v2 = (void *)lpMem[3];
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180455340, 0LL);
    lpMem[3] = 0LL;
  }
  v3 = (void *)lpMem[2];
  if ( v3 )
  {
    sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180455430, 0LL);
    lpMem[2] = 0LL;
  }
  sub_180035558(lpMem + 4);
  sub_180035558(lpMem + 6);
  sub_18011498C(lpMem);
  return lpMem;
}

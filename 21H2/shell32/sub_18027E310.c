/*
 * XREFs of sub_18027E310 @ 0x18027E310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18027E310(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[8];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    lpMem[8] = 0LL;
    sub_180054C10(0LL);
    lpMem[8] = 0LL;
  }
  sub_1800056F0(lpMem + 7);
  sub_1800056F0(lpMem + 6);
  sub_180006170(lpMem + 5);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

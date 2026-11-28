/*
 * XREFs of sub_1803C75E8 @ 0x1803C75E8
 * Callers:
 *     sub_18015A5F0 @ 0x18015A5F0 (sub_18015A5F0.c)
 *     sub_1803C98A0 @ 0x1803C98A0 (sub_1803C98A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803C8EAC @ 0x1803C8EAC (sub_1803C8EAC.c)
 */

char *__fastcall sub_1803C75E8(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805E37F0;
  *((_QWORD *)lpMem + 1) = off_1805E3830;
  sub_180048740((volatile __int64 *)lpMem + 5, 0LL);
  sub_1800056F0((__int64 *)lpMem + 8);
  sub_1803C8EAC(lpMem + 48);
  *((_QWORD *)lpMem + 1) = &off_1805C0928;
  sub_180034C18((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

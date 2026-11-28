/*
 * XREFs of sub_1800BADE4 @ 0x1800BADE4
 * Callers:
 *     sub_18015A8A0 @ 0x18015A8A0 (sub_18015A8A0.c)
 * Callees:
 *     sub_1800BB194 @ 0x1800BB194 (sub_1800BB194.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_1800BADE4(_DWORD *lpMem, char a2)
{
  lpMem[16] = 1;
  *(_QWORD *)lpMem = off_1805C0738;
  *((_QWORD *)lpMem + 1) = off_1805C0708;
  *((_QWORD *)lpMem + 2) = off_1805C0668;
  *((_QWORD *)lpMem + 3) = off_1805C05E0;
  *((_QWORD *)lpMem + 4) = off_1805C05B8;
  *((_QWORD *)lpMem + 5) = off_1805C0560;
  *((_QWORD *)lpMem + 6) = off_1805C0530;
  *((_QWORD *)lpMem + 13) = off_1805C0510;
  _InterlockedDecrement(&dword_180703218);
  sub_1800BB194();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

/*
 * XREFs of sub_1800152A4 @ 0x1800152A4
 * Callers:
 *     sub_180158A70 @ 0x180158A70 (sub_180158A70.c)
 * Callees:
 *     sub_1800BB194 @ 0x1800BB194 (sub_1800BB194.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_1800152A4(_DWORD *lpMem, char a2)
{
  lpMem[16] = 1;
  *(_QWORD *)lpMem = off_1805B04A8;
  *((_QWORD *)lpMem + 1) = off_1805B0478;
  *((_QWORD *)lpMem + 2) = off_1805B03D8;
  *((_QWORD *)lpMem + 3) = off_1805B0350;
  *((_QWORD *)lpMem + 4) = off_1805B0328;
  *((_QWORD *)lpMem + 5) = off_1805B02D0;
  *((_QWORD *)lpMem + 6) = off_1805B02A0;
  *((_QWORD *)lpMem + 13) = off_1805B0280;
  _InterlockedDecrement(&dword_180703218);
  sub_1800BB194();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

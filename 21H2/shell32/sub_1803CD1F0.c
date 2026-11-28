/*
 * XREFs of sub_1803CD1F0 @ 0x1803CD1F0
 * Callers:
 *     sub_18015A860 @ 0x18015A860 (sub_18015A860.c)
 *     sub_1803CD874 @ 0x1803CD874 (sub_1803CD874.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803CD1A0 @ 0x1803CD1A0 (sub_1803CD1A0.c)
 */

__int64 __fastcall sub_1803CD1F0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CC2A8;
    *((_QWORD *)lpMem + 1) = off_1805CC270;
    sub_1803CD1A0(*((volatile signed __int32 **)lpMem + 3));
    sub_18011498C(lpMem);
  }
  return v2;
}

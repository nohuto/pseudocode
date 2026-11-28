/*
 * XREFs of sub_1800E6500 @ 0x1800E6500
 * Callers:
 *     sub_18015A0D0 @ 0x18015A0D0 (sub_18015A0D0.c)
 *     sub_18015A0E0 @ 0x18015A0E0 (sub_18015A0E0.c)
 *     sub_18015A0F0 @ 0x18015A0F0 (sub_18015A0F0.c)
 *     sub_18015A100 @ 0x18015A100 (sub_18015A100.c)
 *     sub_1803AA008 @ 0x1803AA008 (sub_1803AA008.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800E6500(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 10);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805AE6C8;
    *((_QWORD *)lpMem + 1) = off_1805AE698;
    *((_QWORD *)lpMem + 2) = off_1805AE678;
    *((_QWORD *)lpMem + 3) = off_1805AE658;
    *((_QWORD *)lpMem + 4) = off_1805AE620;
    CoTaskMemFree(*((LPVOID *)lpMem + 6));
    sub_18011498C(lpMem);
  }
  return v2;
}

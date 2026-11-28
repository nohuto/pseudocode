/*
 * XREFs of sub_180043240 @ 0x180043240
 * Callers:
 *     sub_180157B50 @ 0x180157B50 (sub_180157B50.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180043240(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805B3978;
    *((_QWORD *)lpMem + 1) = off_1805B3950;
    LocalFree(*((HLOCAL *)lpMem + 3));
    LocalFree(*((HLOCAL *)lpMem + 5));
    LocalFree(*((HLOCAL *)lpMem + 6));
    v3 = (void *)*((_QWORD *)lpMem + 7);
    if ( v3 != (void *)-1LL )
      CoTaskMemFree(v3);
    CoTaskMemFree(*((LPVOID *)lpMem + 8));
    *((_QWORD *)lpMem + 8) = 0LL;
    CoTaskMemFree(*((LPVOID *)lpMem + 9));
    *((_QWORD *)lpMem + 9) = 0LL;
    *((_DWORD *)lpMem + 20) = 0;
    CoTaskMemFree(*((LPVOID *)lpMem + 11));
    *((_QWORD *)lpMem + 11) = 0LL;
    sub_18011498C(lpMem);
  }
  return v2;
}

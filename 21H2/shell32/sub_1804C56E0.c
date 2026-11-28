/*
 * XREFs of sub_1804C56E0 @ 0x1804C56E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1804C56E0(LPVOID lpMem, char a2)
{
  void *v4; // rcx

  *(_QWORD *)lpMem = &off_1805F0180;
  sub_180034C40((__int64 *)lpMem + 4);
  sub_1800CF950(*((_DWORD *)lpMem + 14));
  LocalFree(*((HLOCAL *)lpMem + 3));
  v4 = (void *)*((_QWORD *)lpMem + 16);
  if ( v4 )
    CoTaskMemFree(v4);
  sub_180018090((__int64 *)lpMem + 5);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

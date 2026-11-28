/*
 * XREFs of sub_18044AEB4 @ 0x18044AEB4
 * Callers:
 *     sub_18044AF30 @ 0x18044AF30 (sub_18044AF30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801EB034 @ 0x1801EB034 (sub_1801EB034.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18044AEB4(LPVOID lpMem)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)lpMem + 5);
  if ( v2 )
    DestroyIcon(v2);
  sub_1801EB034((void **)lpMem + 8);
  LocalFree(*((HLOCAL *)lpMem + 6));
  LocalFree(*((HLOCAL *)lpMem + 7));
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_18011498C(lpMem);
  return lpMem;
}

/*
 * XREFs of sub_18045EA7C @ 0x18045EA7C
 * Callers:
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18045EA7C(LPVOID lpMem)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)lpMem + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)lpMem + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)lpMem + 22));
  sub_18011498C(lpMem);
  return lpMem;
}

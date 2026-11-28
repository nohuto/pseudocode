/*
 * XREFs of sub_18010F294 @ 0x18010F294
 * Callers:
 *     sub_1800F6A54 @ 0x1800F6A54 (sub_1800F6A54.c)
 *     sub_18043700C @ 0x18043700C (sub_18043700C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18010F294(LPVOID lpMem)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)lpMem + 258);
  if ( v2 )
    DestroyIcon(v2);
  v3 = (HICON)*((_QWORD *)lpMem + 259);
  if ( v3 )
    DestroyIcon(v3);
  CoTaskMemFree(*((LPVOID *)lpMem + 260));
  CoTaskMemFree(*((LPVOID *)lpMem + 262));
  CoTaskMemFree(*((LPVOID *)lpMem + 263));
  sub_18011498C(lpMem);
  return lpMem;
}

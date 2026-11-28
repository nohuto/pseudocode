/*
 * XREFs of sub_180380008 @ 0x180380008
 * Callers:
 *     sub_1803800F0 @ 0x1803800F0 (sub_1803800F0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180380008(__int64 a1)
{
  HKEY v2; // rcx

  *(_QWORD *)a1 = &off_1805E2378;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  v2 = *(HKEY *)(a1 + 128);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 136));
  sub_180018090((__int64 *)(a1 + 96));
  sub_180018090((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}

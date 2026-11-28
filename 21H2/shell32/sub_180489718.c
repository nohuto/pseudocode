/*
 * XREFs of sub_180489718 @ 0x180489718
 * Callers:
 *     sub_180489E04 @ 0x180489E04 (sub_180489E04.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_180489718(__int64 a1))(LPVOID lpMem)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805ECAE0;
  *(_QWORD *)(a1 + 8) = off_1805ECAB0;
  *(_QWORD *)(a1 + 16) = off_1805ECA90;
  *(_QWORD *)(a1 + 24) = off_1805ECD08;
  v2 = *(void **)(a1 + 120);
  if ( v2 != (void *)-1LL )
  {
    CloseHandle(v2);
    *(_QWORD *)(a1 + 120) = -1LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  sub_180038654(a1 + 88);
  sub_1800056F0((__int64 *)(a1 + 80));
  sub_1800056F0((__int64 *)(a1 + 72));
  return sub_18032493C((_QWORD *)(a1 + 24));
}

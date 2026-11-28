/*
 * XREFs of sub_180046728 @ 0x180046728
 * Callers:
 *     sub_1801654C0 @ 0x1801654C0 (sub_1801654C0.c)
 *     sub_18045E300 @ 0x18045E300 (sub_18045E300.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180046728(__int64 a1)
{
  void *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = &off_1805B3F30;
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    sub_180049370(v2);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( InitOnceBeginInitialize((LPINIT_ONCE)(a1 + 56), 1u, &fPending, 0LL) )
    DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *(_BYTE *)(a1 + 64) = 1;
  *(_DWORD *)(a1 + 12) = -1073741823;
}

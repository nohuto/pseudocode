/*
 * XREFs of sub_180577254 @ 0x180577254
 * Callers:
 *     sub_180577540 @ 0x180577540 (sub_180577540.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180576FF8 @ 0x180576FF8 (sub_180576FF8.c)
 *     sub_1805771DC @ 0x1805771DC (sub_1805771DC.c)
 */

BOOL __fastcall sub_180577254(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HWND a5, HWND hWnd)
{
  if ( qword_180707738 != a2 )
  {
    sub_1805771DC(a1, qword_180707738);
    sub_180576FF8((_DWORD **)&qword_180707728);
    sub_180035558(&qword_180707730);
    qword_180707738 = a2;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a4 + 80LL))(a4, (a3 + 136) & -(__int64)(a3 != 0), 1LL);
  qword_180707718 = hWnd;
  qword_180707720 = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_180707730 = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  qword_180707728 = a3;
  ++*(_DWORD *)(a3 + 56);
  if ( !qword_180707710 )
    qword_180707710 = SetWindowsHookExW(-1, sub_180577380, hInstance, 0);
  dword_180707740 &= ~1u;
  return GetCursorPos((LPPOINT)&qword_180707750);
}

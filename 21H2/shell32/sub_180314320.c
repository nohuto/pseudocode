/*
 * XREFs of sub_180314320 @ 0x180314320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180314320(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, HWND hWnd)
{
  unsigned int v9; // esi

  if ( a3 == 273 && (_DWORD)a4 == 50331904 )
  {
    v9 = 0;
    if ( *(_QWORD *)(a1 + 80) )
    {
      LOBYTE(v9) = GetWindowTextLengthW(hWnd) == 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 80LL))(*(_QWORD *)(a1 + 80), v9);
    }
  }
  return sub_18042A4A0(a1, a2, a3, a4, hWnd);
}

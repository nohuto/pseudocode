/*
 * XREFs of sub_180352440 @ 0x180352440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180352810 @ 0x180352810 (sub_180352810.c)
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 */

__int64 __fastcall sub_180352440(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, LPVOID *),
        _WORD *a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rcx
  unsigned int v9; // ebx
  char v10; // al
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF

  v7 = *(_QWORD *)(a1 + 8);
  v9 = 1;
  v10 = *(_BYTE *)(v7 + 704);
  if ( (v10 & 2) == 0 )
  {
    *(_BYTE *)(v7 + 704) = v10 | 2;
    v9 = 0;
    if ( *a3
      || (GetWindowLongW(*(HWND *)(*(_QWORD *)(a1 + 8) + 352LL), -16) & 0x800) != 0
      || (**a2)(a2, &unk_180635BD0, &lpMem) < 0 )
    {
      *a3 = 13;
    }
    else
    {
      v9 = 1;
      if ( a5 )
        sub_180353188(*(_QWORD *)(a1 + 8), (char *)lpMem + 16, 1LL);
      sub_180352810(lpMem);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 704LL) &= ~2u;
  }
  return v9;
}

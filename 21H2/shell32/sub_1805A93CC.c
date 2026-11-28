/*
 * XREFs of sub_1805A93CC @ 0x1805A93CC
 * Callers:
 *     sub_1805A99A0 @ 0x1805A99A0 (sub_1805A99A0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A9488 @ 0x1805A9488 (sub_1805A9488.c)
 *     sub_1805A9550 @ 0x1805A9550 (sub_1805A9550.c)
 */

__int64 __fastcall sub_1805A93CC(_QWORD *a1, unsigned int *a2, unsigned int *a3, __int64 a4)
{
  LPVOID v8; // rax
  int v9; // edi
  __int64 v10; // rbx

  *a1 = 0LL;
  v8 = sub_180114470(0x38uLL);
  if ( v8 )
  {
    v10 = sub_1805A9550(v8);
    v9 = sub_1805A9488(v10, *a2, *a3, a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10)(v10, dword_180629AE0, a1);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

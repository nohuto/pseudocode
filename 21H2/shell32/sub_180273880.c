/*
 * XREFs of sub_180273880 @ 0x180273880
 * Callers:
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 * Callees:
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     sub_18023CBF0 @ 0x18023CBF0 (sub_18023CBF0.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_180274DD8 @ 0x180274DD8 (sub_180274DD8.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 *     sub_18027662C @ 0x18027662C (sub_18027662C.c)
 *     sub_180276D24 @ 0x180276D24 (sub_180276D24.c)
 *     sub_180276EF4 @ 0x180276EF4 (sub_180276EF4.c)
 */

__int64 __fastcall sub_180273880(__int64 a1, HWND a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdi
  UINT v10; // eax
  __int16 v11; // ax

  if ( !a4 )
    return 2147942487LL;
  sub_1800BA2FC();
  sub_180275F48(a1);
  if ( a2 )
  {
    if ( sub_18023CBF0() )
    {
      v9 = a1 + 72;
      v10 = sub_18023CBF0();
      if ( SendMessageW(a2, v10, 0LL, a1 + 72) )
        goto LABEL_8;
    }
  }
  v9 = a1 + 72;
  if ( (int)sub_180274DD8(a1, v8, a1 + 72) >= 0 )
  {
    v11 = sub_18027662C();
    sub_180273258(a4, v11, 1);
    *(_DWORD *)(a1 + 184) = 1;
LABEL_8:
    if ( (int)sub_180276EF4(a1, v9) >= 0 )
      sub_180276D24(a1, a4);
  }
  *(_DWORD *)(a1 + 204) = 0;
  return 0LL;
}

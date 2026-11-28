/*
 * XREFs of sub_18055B390 @ 0x18055B390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805542E0 @ 0x1805542E0 (sub_1805542E0.c)
 */

__int64 __fastcall sub_18055B390(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  unsigned int v6; // eax
  HWND v7; // rcx
  unsigned int v8; // esi
  LRESULT v9; // rax

  v6 = sub_1805542E0(a1, a2, a3, a4);
  v7 = *(HWND *)(a1 + 328);
  v8 = v6;
  if ( v7 && (*(_BYTE *)(a1 + 536) & 2) != 0 )
  {
    v9 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
    *(_DWORD *)(a4 + 548) &= ~8u;
    *(_DWORD *)(a4 + 8) = WORD1(v9);
  }
  return v8;
}

/*
 * XREFs of sub_1805569C0 @ 0x1805569C0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_884 @ 0x180277D00 (SHELL32_884.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 */

LRESULT __fastcall sub_1805569C0(__int64 a1, unsigned int a2, int a3)
{
  WPARAM v3; // rbx
  _DWORD *v4; // r14
  ITEMIDLIST *v7; // rsi
  LRESULT result; // rax

  v3 = (int)a2;
  v4 = (_DWORD *)(a1 + 268);
  v7 = (ITEMIDLIST *)sub_1805635FC(a1, a2, a1 + 268);
  SendMessageW(*(HWND *)(a1 + 240), 0x406u, v3, 1LL);
  if ( v7 )
  {
    SHELL32_884(*(HWND *)(a1 - 32), *(void **)(a1 + 216), v7, a3, 0LL);
    CoTaskMemFree(v7);
  }
  result = SendMessageW(*(HWND *)(a1 + 240), 0x406u, v3, 0LL);
  *v4 = -1;
  return result;
}

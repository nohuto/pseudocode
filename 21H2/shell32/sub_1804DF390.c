/*
 * XREFs of sub_1804DF390 @ 0x1804DF390
 * Callers:
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804DD740 @ 0x1804DD740 (sub_1804DD740.c)
 *     sub_1804DF150 @ 0x1804DF150 (sub_1804DF150.c)
 */

LRESULT __fastcall sub_1804DF390(HWND hWnd, __int64 a2, UINT a3, HWND a4, HGLOBAL hMem)
{
  __int16 v5; // ax
  HWND v7; // rdi
  LPARAM lParam; // rsi
  SIZE_T v11; // r15
  HGLOBAL v12; // rax
  void *v13; // r14
  void *v14; // rbx
  const void *v15; // rax
  __int64 v16; // rdi
  ATOM v17; // bx

  v5 = dword_1807073E0;
  v7 = qword_1807073F0;
  lParam = (LPARAM)hMem;
  if ( (dword_1807073E0 & 0x100) != 0 && hMem )
  {
    v11 = GlobalSize(hMem);
    v12 = GlobalAlloc(0x2002u, v11);
    v13 = v12;
    if ( v12 )
    {
      v14 = GlobalLock(v12);
      v15 = GlobalLock(hMem);
      memmove(v14, v15, v11);
      GlobalUnlock(hMem);
      GlobalUnlock(v13);
      GlobalFree(hMem);
      lParam = (LPARAM)v13;
    }
    v5 = dword_1807073E0;
  }
  if ( !v7 )
  {
    if ( (v5 & 0x200) != 0 || (dword_1807073E0 = sub_1804DD740(a4), (dword_1807073E0 & 0x200) != 0) )
    {
      v16 = GlobalAddAtomW(L"Progman");
      v17 = GlobalAddAtomW(L"Progman");
      SendMessageW(hWnd, 0x3E0u, (WPARAM)a4, v16 | ((unsigned __int64)v17 << 16));
      GlobalDeleteAtom(v16);
      GlobalDeleteAtom(v17);
      v7 = qword_1807073F0;
    }
  }
  return sub_1804DF150(hWnd, v7, a3, (WPARAM)a4, lParam, 0);
}

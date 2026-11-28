/*
 * XREFs of _LVUtil_DragSelectItem@8 @ 0x69A11C2D
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UAGJPBUtagLCITEM@@@Z @ 0x69C017C0 (-DragSelectItem@CListViewHost@@UAGJPBUtagLCITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LRESULT __fastcall LVUtil_DragSelectItem(HWND hWnd, int a2)
{
  int v3; // edi
  LRESULT result; // rax
  unsigned int v5; // esi
  int v6; // edi
  LPARAM v7; // [esp+0h] [ebp-50h]
  LPARAM v8; // [esp+0h] [ebp-50h]
  _BYTE v10[12]; // [esp+10h] [ebp-40h] BYREF
  int v11; // [esp+1Ch] [ebp-34h]
  int v12; // [esp+20h] [ebp-30h]

  v3 = a2;
  result = SendMessageW(hWnd, 0x1004u, 0LL, v7);
  v5 = result;
  while ( (--v5 & 0x80000000) == 0 )
  {
    if ( v5 == v3 )
      v6 = 8;
    else
      v6 = 0;
    result = SendMessageW(hWnd, 0x102Cu, v5 | 0x800000000LL, v8);
    if ( (_DWORD)result != v6 )
    {
      v12 = 8;
      v11 = v6;
      result = SendMessageW(hWnd, 0x102Bu, __PAIR64__(v10, v5), v8);
    }
    v3 = a2;
  }
  return result;
}

/*
 * XREFs of ?SetWindowPos@CMenuStaticToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x698D0A10
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UAEXPAUHWND__@@@Z @ 0x698D0940 (-SetParent@CMenuStaticToolbar@@UAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?SetWindowPos@CMenuToolbarBase@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x698D0BC0 (-SetWindowPos@CMenuToolbarBase@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z.c)
 */

void __userpurge CMenuStaticToolbar::SetWindowPos(
        CMenuStaticToolbar *this@<ecx>,
        LPARAM a2@<esi:edi>,
        struct tagSIZE *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  HWND v6; // eax
  int v7; // esi
  WPARAM v8; // [esp-10h] [ebp-14h]
  LPARAM v9; // [esp-8h] [ebp-Ch]

  v6 = (HWND)*((_DWORD *)this + 56);
  if ( v6 )
  {
    v9 = a2;
    v7 = a4->right - a4->left;
    ShowWindow(v6, 5);
    SetWindowPos(*((HWND *)this + 56), 0, a4->left, a4->top, v7, a4->bottom - a4->top, a5 | 0x14);
    if ( a3 )
    {
      HIDWORD(v8) = LOWORD(a3->cx) | (LOWORD(a3->cx) << 16);
      LODWORD(v8) = 0;
      SendMessageW(*((HWND *)this + 2), 0x43Bu, v8, v9);
    }
    SendMessageW(*((HWND *)this + 56), 0xC8u, 0LL, v9);
  }
  else
  {
    CMenuToolbarBase::SetWindowPos(this, a3, a4, a5);
  }
}

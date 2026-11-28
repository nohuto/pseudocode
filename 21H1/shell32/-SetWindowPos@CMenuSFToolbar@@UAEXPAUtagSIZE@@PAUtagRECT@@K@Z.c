/*
 * XREFs of ?SetWindowPos@CMenuSFToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x69CE38B0
 * Callers:
 *     ?SetParent@CMenuSFToolbar@@UAEXPAUHWND__@@@Z @ 0x69CE3680 (-SetParent@CMenuSFToolbar@@UAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?SetWindowPos@CMenuToolbarBase@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x698D0BC0 (-SetWindowPos@CMenuToolbarBase@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z.c)
 */

void __userpurge CMenuSFToolbar::SetWindowPos(
        HWND *this@<ecx>,
        LPARAM a2@<esi:edi>,
        struct tagSIZE *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  int v6; // esi
  WPARAM v7; // [esp-10h] [ebp-14h]
  LPARAM v8; // [esp-8h] [ebp-Ch]

  if ( *(this - 24) )
  {
    v8 = a2;
    v6 = a4->right - a4->left;
    ShowWindow(*(this - 24), 5);
    SetWindowPos(*(this - 24), 0, a4->left, a4->top, v6, a4->bottom - a4->top, a5 | 0x14);
    if ( a3 )
    {
      HIDWORD(v7) = LOWORD(a3->cx) | (LOWORD(a3->cx) << 16);
      LODWORD(v7) = 0;
      SendMessageW(*(this - 23), 0x43Bu, v7, v8);
    }
    SendMessageW(*(this - 24), 0xC8u, 0LL, v8);
  }
  else
  {
    CMenuToolbarBase::SetWindowPos(this, a2, a3, a4, a5);
  }
}

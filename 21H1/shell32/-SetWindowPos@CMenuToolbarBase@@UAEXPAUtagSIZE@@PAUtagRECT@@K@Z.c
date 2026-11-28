/*
 * XREFs of ?SetWindowPos@CMenuToolbarBase@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x698D0BC0
 * Callers:
 *     ?SetWindowPos@CMenuStaticToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x698D0A10 (-SetWindowPos@CMenuStaticToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z.c)
 *     ?SetWindowPos@CMenuSFToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x69CE38B0 (-SetWindowPos@CMenuSFToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge CMenuToolbarBase::SetWindowPos(
        HWND *this@<ecx>,
        int a2@<edi>,
        struct tagSIZE *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  WPARAM v6; // [esp-Ch] [ebp-10h]
  LPARAM v7; // [esp-4h] [ebp-8h]

  if ( this[2] )
  {
    LODWORD(v7) = a2;
    SetWindowPos(this[2], 0, a4->left, a4->top, a4->right - a4->left, a4->bottom - a4->top, a5 | 0x14);
    if ( ((unsigned int)this[21] & 0x200) == 0 )
    {
      if ( a3 )
      {
        HIDWORD(v6) = LOWORD(a3->cx) | (LOWORD(a3->cx) << 16);
        LODWORD(v6) = 0;
        SendMessageW(this[2], 0x43Bu, v6, v7);
      }
    }
    RedrawWindow(this[2], 0, 0, 0x100u);
  }
}

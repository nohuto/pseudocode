/*
 * XREFs of ?SetParent@CMenuStaticToolbar@@UAEXPAUHWND__@@@Z @ 0x698D0940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowPos@CMenuStaticToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x698D0A10 (-SetWindowPos@CMenuStaticToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z.c)
 *     ?CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z @ 0x698D0A40 (-CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z.c)
 */

void __thiscall CMenuStaticToolbar::SetParent(HWND *this, HWND hWndNewParent)
{
  HWND v3; // esi
  int v4; // ebx
  LPARAM v5; // [esp+0h] [ebp-1Ch]
  struct tagRECT v6; // [esp+8h] [ebp-14h] BYREF
  int nCmdShow; // [esp+18h] [ebp-4h]

  nCmdShow = 5;
  if ( hWndNewParent )
  {
    if ( !this[2] )
      CMenuStaticToolbar::CreateToolbar((CMenuStaticToolbar *)this, hWndNewParent);
  }
  else
  {
    memset(&v6, 255, sizeof(v6));
    CMenuStaticToolbar::SetWindowPos((CMenuStaticToolbar *)this, 0, &v6, 0);
    nCmdShow = 0;
  }
  v3 = this[56];
  if ( !v3 )
    v3 = this[2];
  if ( IsWindow(v3) )
  {
    v4 = nCmdShow;
    if ( !nCmdShow )
      ShowWindow(v3, 0);
    SetParent(v3, hWndNewParent);
    SendMessageW(v3, 0x425u, (unsigned int)hWndNewParent, v5);
    if ( v4 == 5 )
      ShowWindow(v3, 5);
  }
}

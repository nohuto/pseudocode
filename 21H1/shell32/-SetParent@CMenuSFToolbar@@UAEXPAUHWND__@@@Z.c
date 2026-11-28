/*
 * XREFs of ?SetParent@CMenuSFToolbar@@UAEXPAUHWND__@@@Z @ 0x69CE3680
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z @ 0x69CE23E0 (-CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z.c)
 *     ?SetWindowPos@CMenuSFToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z @ 0x69CE38B0 (-SetWindowPos@CMenuSFToolbar@@UAEXPAUtagSIZE@@PAUtagRECT@@K@Z.c)
 */

void __thiscall CMenuSFToolbar::SetParent(HWND *this, HWND hWndNewParent)
{
  HWND v3; // esi
  int v4; // edi
  WPARAM v5; // [esp-8h] [ebp-28h]
  LPARAM v6; // [esp+0h] [ebp-20h]
  struct tagRECT v7; // [esp+Ch] [ebp-14h] BYREF
  int nCmdShow; // [esp+1Ch] [ebp-4h]

  nCmdShow = 5;
  if ( hWndNewParent )
  {
    if ( *(this - 23) )
    {
      HIDWORD(v5) = *((unsigned __int16 *)this - 12) | (*((unsigned __int16 *)this - 10) << 16);
      LODWORD(v5) = 0;
      SendMessageW(*(this - 23), 0x43Bu, v5, v6);
    }
    else
    {
      CMenuSFToolbar::CreateToolbar((CMenuSFToolbar *)this, hWndNewParent);
    }
  }
  else
  {
    memset(&v7, 255, sizeof(v7));
    CMenuSFToolbar::SetWindowPos((CMenuSFToolbar *)this, 0, &v7, 0);
    nCmdShow = 0;
  }
  v3 = *(this - 24);
  if ( !v3 )
    v3 = *(this - 23);
  if ( IsWindow(v3) )
  {
    v4 = nCmdShow;
    if ( !nCmdShow )
      ShowWindow(v3, 0);
    SetParent(v3, hWndNewParent);
    SendMessageW(v3, 0x425u, (unsigned int)hWndNewParent, v6);
    if ( v4 == 5 )
      ShowWindow(v3, 5);
  }
}

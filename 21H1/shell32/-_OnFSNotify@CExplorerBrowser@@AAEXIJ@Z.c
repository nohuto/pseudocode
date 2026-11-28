/*
 * XREFs of ?_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z @ 0x69AB1A2F
 * Callers:
 *     ?s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z @ 0x69AB1FA0 (-s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __thiscall CExplorerBrowser::_OnFSNotify(CExplorerBrowser *this, HANDLE hChange, DWORD dwProcId)
{
  HANDLE v4; // edi
  LONG plEvent; // [esp+4h] [ebp-8h] BYREF
  LPITEMIDLIST *pppidl; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 40) )
  {
    pppidl = 0;
    v4 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, &plEvent);
    if ( v4 )
    {
      if ( pppidl )
        CFSNotifyHelper::_CheckForReNavigateOrClose(
          (CFSNotifyHelper *)pppidl,
          (struct IUnknown *)this + 2,
          plEvent,
          *((LPCITEMIDLIST *)this + 40),
          (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl);
      SHChangeNotification_Unlock(v4);
    }
  }
}

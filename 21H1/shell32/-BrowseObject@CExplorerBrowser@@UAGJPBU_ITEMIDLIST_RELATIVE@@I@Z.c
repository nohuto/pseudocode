/*
 * XREFs of ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B94A0 (-TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z.c)
 *     ?BrowseToIDList@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69978020 (-BrowseToIDList@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?BrowseItem@CExplorerBrowser@@UAGJPAUIShellItem@@I@Z @ 0x69AAF030 (-BrowseItem@CExplorerBrowser@@UAGJPAUIShellItem@@I@Z.c)
 *     ?BrowseToObject@CExplorerBrowser@@UAGJPAUIUnknown@@I@Z @ 0x69AAF090 (-BrowseToObject@CExplorerBrowser@@UAGJPAUIUnknown@@I@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AB143C (-_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?_OnBrowseObject@CExplorerBrowser@@AAEJXZ @ 0x69957842 (-_OnBrowseObject@CExplorerBrowser@@AAEJXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_CanNavigate@CExplorerBrowser@@AAEJI@Z @ 0x69957CDD (-_CanNavigate@CExplorerBrowser@@AAEJI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ @ 0x69AB185F (-_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ.c)
 */

int __userpurge CExplorerBrowser::BrowseObject@<eax>(
        int a1@<esi>,
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *a3,
        unsigned int a4)
{
  int CanNavigate; // esi
  bool v5; // zf
  CExplorerBrowser *v6; // ecx
  _BYTE v8[12]; // [esp-8h] [ebp-70h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-5Ch] BYREF
  int v10; // [esp+48h] [ebp-20h] BYREF

  if ( (a4 & 0x20) != 0 )
    return -2147024809;
  *(_DWORD *)&v8[4] = a1;
  CanNavigate = 0;
  if ( (a4 & 2) != 0 )
  {
    *(_DWORD *)v8 = 60;
    memset(&pExecInfo, 0, *(size_t *)v8);
    pExecInfo.hwnd = (HWND)*((_DWORD *)this + 32);
    pExecInfo.lpIDList = a3;
    pExecInfo.cbSize = 60;
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return -2147467259;
  }
  else
  {
    CanNavigate = CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 8), a4);
    if ( CanNavigate >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 54));
      *((_DWORD *)this + 54) = 0;
      CanNavigate = a3
                  ? SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)&v8[4], *(struct _ITEMIDLIST_RELATIVE ***)&v8[8])
                  : 0;
      if ( CanNavigate >= 0 )
      {
        v5 = *((_DWORD *)this + 58) == 0;
        v6 = (CExplorerBrowser *)((char *)this - 8);
        *((_DWORD *)this + 55) = a4;
        if ( v5 )
        {
          *((_DWORD *)this + 56) = 1;
          CanNavigate = CExplorerBrowser::_OnBrowseObject(v6);
          if ( CanNavigate >= 0 )
            *((_DWORD *)this + 58) = 1;
        }
        else
        {
          CanNavigate = CExplorerBrowser::_EnsureNavigationWindow(v6);
          if ( CanNavigate >= 0 )
          {
            *((_DWORD *)this + 56) = 1;
            while ( PeekMessageW((LPMSG)&v10, *((HWND *)this + 59), 0x400u, 0x400u, 1u) )
              ;
            return PostMessageW(*((HWND *)this + 59), 0x400u, 0LL, *(LPARAM *)&v8[4]) ? 0 : -2147467259;
          }
        }
      }
    }
  }
  return CanNavigate;
}

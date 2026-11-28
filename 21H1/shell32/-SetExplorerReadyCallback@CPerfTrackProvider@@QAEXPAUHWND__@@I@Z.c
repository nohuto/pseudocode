/*
 * XREFs of ?SetExplorerReadyCallback@CPerfTrackProvider@@QAEXPAUHWND__@@I@Z @ 0x6996D73D
 * Callers:
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ @ 0x699031EC (-_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ @ 0x69AB185F (-_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __userpurge CPerfTrackProvider::SetExplorerReadyCallback(
        CPerfTrackProvider *this@<ecx>,
        int a2@<esi>,
        HWND hWnd,
        UINT Msg)
{
  LPARAM _FFFFFFFC; // [esp-4h] [ebp-4h]

  *((_DWORD *)this + 16) = hWnd;
  *((_DWORD *)this + 17) = Msg;
  if ( hWnd )
  {
    LODWORD(_FFFFFFFC) = a2;
    if ( *((_DWORD *)this + 14) )
    {
      *((_DWORD *)this + 14) = 0;
      PostMessageW(hWnd, Msg, 0LL, _FFFFFFFC);
    }
  }
}

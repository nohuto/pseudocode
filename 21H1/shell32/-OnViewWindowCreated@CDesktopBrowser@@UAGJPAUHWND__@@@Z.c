/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z @ 0x6996CD80
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z @ 0x69915795 (-_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35 (-UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z.c)
 */

int __thiscall CDesktopBrowser::OnViewWindowCreated(CDesktopBrowser *ecx0, CDesktopBrowser *this, HWND a3)
{
  HWND Listview; // eax
  bool v5; // cl

  if ( *((_DWORD *)this + 38) > 1u )
  {
    Listview = CDesktopBrowser::_GetListview(ecx0, a3);
    CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)((char *)this - 28), v5, Listview);
  }
  return 0;
}

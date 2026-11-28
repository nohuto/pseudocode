/*
 * XREFs of ?GetWindow@CExplorerBrowser@@UAGJPAPAUHWND__@@@Z @ 0x6996CF00
 * Callers:
 *     ?GetWindow@CExplorerBrowser@@WDI@AGJPAPAUHWND__@@@Z @ 0x699AB010 (-GetWindow@CExplorerBrowser@@WDI@AGJPAPAUHWND__@@@Z.c)
 *     ?GetWindow@CExplorerBrowser@@WFM@AGJPAPAUHWND__@@@Z @ 0x699AB020 (-GetWindow@CExplorerBrowser@@WFM@AGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetWindow(CExplorerBrowser *this, HWND *a2)
{
  int result; // eax
  HWND v3; // edx
  HWND v4; // ecx

  result = -2147467259;
  v3 = (HWND)*((_DWORD *)this + 33);
  if ( v3 )
  {
    *a2 = v3;
  }
  else
  {
    v4 = (HWND)*((_DWORD *)this + 32);
    if ( !v4 )
      return result;
    *a2 = v4;
  }
  return 0;
}

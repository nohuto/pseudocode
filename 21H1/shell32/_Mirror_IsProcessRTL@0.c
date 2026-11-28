/*
 * XREFs of _Mirror_IsProcessRTL@0 @ 0x69AA144D
 * Callers:
 *     ?_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z @ 0x69A5725B (-_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ @ 0x69B0E578 (-_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall Mirror_IsProcessRTL()
{
  int v0; // esi
  DWORD pdwDefaultLayout; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  pdwDefaultLayout = 0;
  if ( GetProcessDefaultLayout(&pdwDefaultLayout) )
    return (pdwDefaultLayout & 1) != 0;
  return v0;
}

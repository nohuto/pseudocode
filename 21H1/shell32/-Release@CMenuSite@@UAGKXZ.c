/*
 * XREFs of ?Release@CMenuSite@@UAGKXZ @ 0x69CD0ED0
 * Callers:
 *     ?Release@CMenuSite@@W3AGKXZ @ 0x699B4B20 (-Release@CMenuSite@@W3AGKXZ.c)
 *     ?Release@CMenuSite@@W7AGKXZ @ 0x699B4B30 (-Release@CMenuSite@@W7AGKXZ.c)
 *     ?Release@CMenuSite@@WBA@AGKXZ @ 0x699B4B40 (-Release@CMenuSite@@WBA@AGKXZ.c)
 *     ?Release@CMenuSite@@WBE@AGKXZ @ 0x699B4B50 (-Release@CMenuSite@@WBE@AGKXZ.c)
 *     ?Release@CMenuSite@@WBI@AGKXZ @ 0x699B4B60 (-Release@CMenuSite@@WBI@AGKXZ.c)
 *     ?Release@CMenuSite@@WBM@AGKXZ @ 0x699B4B70 (-Release@CMenuSite@@WBM@AGKXZ.c)
 *     ?Release@CMenuSite@@WM@AGKXZ @ 0x699B4B80 (-Release@CMenuSite@@WM@AGKXZ.c)
 *     ?SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z @ 0x69CD0EF0 (-SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?v_WndProc@CMenuSite@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD1170 (-v_WndProc@CMenuSite@@MAEJPAUHWND__@@IIJ@Z.c)
 *     _CMenuBandSite_CreateInstance@12 @ 0x69CD12C0 (_CMenuBandSite_CreateInstance@12.c)
 * Callees:
 *     ??_GCMenuSite@@MAEPAXI@Z @ 0x69CD0B90 (--_GCMenuSite@@MAEPAXI@Z.c)
 */

int __stdcall CMenuSite::Release(CMenuSite *this)
{
  int result; // eax

  result = --*((_DWORD *)this + 14);
  if ( result <= 0 )
  {
    CMenuSite::`scalar deleting destructor'(this, 1);
    return 0;
  }
  return result;
}

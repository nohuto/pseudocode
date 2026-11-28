/*
 * XREFs of ?Release@CDefFolderMenu@@UAGKXZ @ 0x698FF2D0
 * Callers:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?Release@CDefFolderMenu@@W7AGKXZ @ 0x699AA0D0 (-Release@CDefFolderMenu@@W7AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WBA@AGKXZ @ 0x699AA0E0 (-Release@CDefFolderMenu@@WBA@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WBE@AGKXZ @ 0x699AA0F0 (-Release@CDefFolderMenu@@WBE@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WBI@AGKXZ @ 0x699AA100 (-Release@CDefFolderMenu@@WBI@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WBM@AGKXZ @ 0x699AA110 (-Release@CDefFolderMenu@@WBM@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WCA@AGKXZ @ 0x699AA120 (-Release@CDefFolderMenu@@WCA@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WCE@AGKXZ @ 0x699AA130 (-Release@CDefFolderMenu@@WCE@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WCI@AGKXZ @ 0x699AA140 (-Release@CDefFolderMenu@@WCI@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WCM@AGKXZ @ 0x699AA150 (-Release@CDefFolderMenu@@WCM@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WDA@AGKXZ @ 0x699AA160 (-Release@CDefFolderMenu@@WDA@AGKXZ.c)
 *     ?Release@CDefFolderMenu@@WM@AGKXZ @ 0x699AA170 (-Release@CDefFolderMenu@@WM@AGKXZ.c)
 *     _CDefFolderMenu_CreateInstance@12 @ 0x69A78510 (_CDefFolderMenu_CreateInstance@12.c)
 * Callees:
 *     ??_ECDefFolderMenu@@EAEPAXI@Z @ 0x698FF730 (--_ECDefFolderMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CDefFolderMenu::Release(CDefFolderMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 13);
  if ( !v1 && this )
    CDefFolderMenu::`vector deleting destructor'(this, 1);
  return v1;
}

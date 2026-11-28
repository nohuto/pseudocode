/*
 * XREFs of ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x180551858
 * Callers:
 *     ?Skip@CEnumFolderItems@@UEAAJK@Z @ 0x1805514F0 (-Skip@CEnumFolderItems@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180551C30 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180551824 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItems::_GetHDPACount(CFolderItems *this)
{
  unsigned int v1; // ebx
  HDPA HDPA; // rax

  v1 = 0;
  HDPA = CFolderItems::_GetHDPA(this);
  if ( HDPA )
    return *(unsigned int *)HDPA;
  return v1;
}

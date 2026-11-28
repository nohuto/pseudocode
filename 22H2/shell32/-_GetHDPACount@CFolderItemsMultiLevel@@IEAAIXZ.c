/*
 * XREFs of ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x18054D4A8
 * Callers:
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18054CF20 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z @ 0x18054D3C0 (-Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x18054D710 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x18054D474 (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_GetHDPACount(CFolderItemsMultiLevel *this)
{
  unsigned int v1; // ebx
  HDPA HDPA; // rax

  v1 = 0;
  HDPA = CFolderItemsMultiLevel::_GetHDPA(this);
  if ( HDPA )
    return *(unsigned int *)HDPA;
  return v1;
}

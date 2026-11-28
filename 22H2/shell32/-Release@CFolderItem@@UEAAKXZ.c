/*
 * XREFs of ?Release@CFolderItem@@UEAAKXZ @ 0x18054BCB0
 * Callers:
 *     ?Release@CFolderItem@@W7EAAKXZ @ 0x18015D450 (-Release@CFolderItem@@W7EAAKXZ.c)
 *     ?Release@CFolderItem@@WBA@EAAKXZ @ 0x18015D460 (-Release@CFolderItem@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItem@@WCA@EAAKXZ @ 0x18015D470 (-Release@CFolderItem@@WCA@EAAKXZ.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054AEF0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x18054BEF8 (-_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x18054CA50 (CFolderItem_CreateInstance.c)
 * Callees:
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18054ABE8 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItem::Release(CFolderItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItem::`vector deleting destructor'(this, 1);
  return v1;
}

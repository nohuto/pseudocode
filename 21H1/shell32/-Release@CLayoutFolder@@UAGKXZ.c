/*
 * XREFs of ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20
 * Callers:
 *     ?Release@CLayoutFolder@@W7AGKXZ @ 0x699ACFD0 (-Release@CLayoutFolder@@W7AGKXZ.c)
 *     ?Release@CLayoutFolder@@WBA@AGKXZ @ 0x699ACFE0 (-Release@CLayoutFolder@@WBA@AGKXZ.c)
 *     ?Release@CLayoutFolder@@WBE@AGKXZ @ 0x699ACFF0 (-Release@CLayoutFolder@@WBE@AGKXZ.c)
 *     ?Release@CLayoutFolder@@WBI@AGKXZ @ 0x699AD000 (-Release@CLayoutFolder@@WBI@AGKXZ.c)
 *     ?Release@CLayoutFolder@@WBM@AGKXZ @ 0x699AD010 (-Release@CLayoutFolder@@WBM@AGKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@AGKXZ @ 0x699AD020 (-Release@CLayoutFolder@@WCA@AGKXZ.c)
 *     ?Release@CLayoutFolder@@WCE@AGKXZ @ 0x699AD030 (-Release@CLayoutFolder@@WCE@AGKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@AGKXZ @ 0x699AD040 (-Release@CLayoutFolder@@WCI@AGKXZ.c)
 *     ??1CLayoutDefinition@@UAE@XZ @ 0x69B1328A (--1CLayoutDefinition@@UAE@XZ.c)
 *     ??1CLayoutFolderCB@@MAE@XZ @ 0x69B13435 (--1CLayoutFolderCB@@MAE@XZ.c)
 *     ??_GCLayoutFolderEnum@@EAEPAXI@Z @ 0x69B13547 (--_GCLayoutFolderEnum@@EAEPAXI@Z.c)
 *     ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448 (-_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096 (-_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z.c)
 *     _CLayoutFolder_CreateInstance@12 @ 0x69B168B0 (_CLayoutFolder_CreateInstance@12.c)
 * Callees:
 *     ??_GCLayoutFolder@@EAEPAXI@Z @ 0x69B134B0 (--_GCLayoutFolder@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CLayoutFolder::Release(CLayoutFolder *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    CLayoutFolder::`scalar deleting destructor'(this, 1);
  return v1;
}

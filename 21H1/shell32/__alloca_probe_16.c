/*
 * XREFs of __alloca_probe_16 @ 0x699A8390
 * Callers:
 *     ?_GetKid@CIDLNode@@IAEPAU?$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69942990 (-_GetKid@CIDLNode@@IAEPAU-$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7F3D0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumC.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z @ 0x69C826E8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z.c)
 * Callees:
 *     <none>
 */

void *__usercall _alloca_probe_16@<eax>(int a1@<eax>, int a2@<ecx>)
{
  char v2; // sp
  int v3; // ecx

  v3 = (v2 + 8 - (_BYTE)a1) & 0xF;
  return _chkstk(__CFADD__(v3, a1) ? -1 : v3 + a1, a2);
}

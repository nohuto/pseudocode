/*
 * XREFs of ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB
 * Callers:
 *     ?TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B3307 (-TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ?_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A6205D (-_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z @ 0x69B80C89 (-_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8B18 (-IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IsCopySupported@CFSTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69C146F0 (-IsCopySupported@CFSTransfer@@UAGJPAUIShellItem@@0PAH@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __fastcall IShellItem_ArePlaceholderFlagsClear(int a1, int a2)
{
  char v3; // bl
  struct IShellItem *v5; // [esp+0h] [ebp-10h]
  unsigned int *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]

  v3 = 0;
  if ( IShellItem_GetFilePlaceholderStatus(v5, v6) >= 0 )
    return (a2 & v7) == 0;
  return v3;
}

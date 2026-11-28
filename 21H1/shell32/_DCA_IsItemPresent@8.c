/*
 * XREFs of _DCA_IsItemPresent@8 @ 0x6996ABE0
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780 (-GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z @ 0x6996ABAC (-DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z.c)
 *     ?IsHandlerAvailable@CDefFolderMenu@@UAGJABU_GUID@@@Z @ 0x69A768A0 (-IsHandlerAvailable@CDefFolderMenu@@UAGJABU_GUID@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall DCA_IsItemPresent(int *hdsa)
{
  int v2; // esi
  int v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  const struct _GUID *v6; // [esp+4h] [ebp-Ch]

  v2 = 0;
  v3 = *hdsa;
  if ( *hdsa <= 0 )
    return 0;
  while ( 1 )
  {
    g_pfn_DSA_GetItemPtr((HDSA)hdsa, v2);
    if ( IsEqualGUID(v5, v6) )
      break;
    if ( ++v2 >= v3 )
      return 0;
  }
  return 1;
}

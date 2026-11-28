/*
 * XREFs of ?_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z @ 0x69B67304
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580 (-GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B63740 (-GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __thiscall CMergedFolder::_GetWhichFolderColumn(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        int a4)
{
  int result; // eax
  CMergedFldrNamespace *v5; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-8h]
  CMergedFldrNamespace *v8; // [esp+8h] [ebp-4h] BYREF

  result = CMergedFolder::_NamespaceForItem(this, a2, 0x1800u, 0x1800u, 0, 0, &v8, 0);
  if ( result >= 0 )
  {
    v5 = v8;
    CMergedFldrNamespace::_EnsureReadPropertyBag(v8);
    StringCchCopyW(260, (char *)a3, (unsigned __int16 *)v5 + 18, v6, v7);
    return 0;
  }
  return result;
}

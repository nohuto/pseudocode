/*
 * XREFs of ?_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z @ 0x69B66337
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __thiscall CMergedFolder::_ContainsSrcID(CMergedFolder *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  unsigned int i; // esi
  unsigned int v6; // [esp+Ch] [ebp-4h] BYREF

  for ( i = 0; CMergedFolder::_GetSubPidl(this, a2, i, &v6, 0, 0, 0) >= 0; ++i )
  {
    if ( v6 == a3 )
      return 1;
  }
  return 0;
}

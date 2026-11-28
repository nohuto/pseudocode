/*
 * XREFs of ?_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B67FA5
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z @ 0x69B6801A (-_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z @ 0x69B676D8 (-_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 */

int __thiscall CMergedFolder::_WrapRemoveIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int IsWrap; // esi
  unsigned int v5; // edi
  unsigned __int16 v7[2]; // [esp+8h] [ebp-10h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  CMergedFolder *v9; // [esp+10h] [ebp-8h]
  unsigned int v10; // [esp+14h] [ebp-4h] BYREF

  v9 = this;
  *a4 = 0;
  IsWrap = CMergedFolder::_IsWrap(a2);
  if ( IsWrap >= 0 )
  {
    v5 = 0;
    do
    {
      if ( CMergedFolder::_GetSubPidl(v9, a2, v5, &v10, v7, (struct _ITEMID_CHILD **)&pv, 0) < 0 )
        break;
      if ( v10 != a3 )
        IsWrap = CMergedFolder::_WrapAddIDList(v9, v5, (const struct _ITEMID_CHILD *)pv, v10, v7[0], a4);
      CoTaskMemFree(pv);
      ++v5;
    }
    while ( IsWrap >= 0 );
  }
  return IsWrap;
}

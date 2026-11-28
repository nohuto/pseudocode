/*
 * XREFs of ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9
 * Callers:
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetAttributesOf@CMergedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B63260 (-GetAttributesOf@CMergedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B638B0 (-GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetResourceDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAGIPAH@Z @ 0x69B63C90 (-GetResourceDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAGIPAH@Z.c)
 *     ?GetResourceDisplayNameAlloc@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAPAGPAH@Z @ 0x69B63D50 (-GetResourceDisplayNameAlloc@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAPAGPAH@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B63EB0 (-GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?RemoveLocalizedDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@@Z @ 0x69B64EB0 (-RemoveLocalizedDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBG@Z @ 0x69B64F80 (-SetLocalizedDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBG@Z.c)
 *     ?SetNameOf@CMergedFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69B65030 (-SetNameOf@CMergedFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 *     ?SetResourceDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBGH@Z @ 0x69B652E0 (-SetResourceDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBGH@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_DeleteItemByIDList@CMergedFolder@@EAEJPBU_ITEMID_CHILD@@@Z @ 0x69B66520 (-_DeleteItemByIDList@CMergedFolder@@EAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C (-_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z @ 0x69B67304 (-_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __thiscall CMergedFolder::_NamespaceForItem(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int a4,
        struct IShellFolder **a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7,
        int a8)
{
  int v8; // ebx
  unsigned int i; // eax
  int SubPidl; // eax
  struct CMergedFldrNamespace *v11; // edx
  int v12; // eax
  CMergedFolder *v14; // [esp+0h] [ebp-14h]
  int v15; // [esp+4h] [ebp-10h]
  struct CMergedFldrNamespace *v16; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 v18; // [esp+10h] [ebp-4h] BYREF

  v14 = this;
  if ( a5 )
    *a5 = 0;
  if ( a7 )
    *a7 = 0;
  if ( a6 )
    *a6 = 0;
  v8 = -2147418113;
  v15 = 0;
  for ( i = 0; ; i = ++v15 )
  {
    SubPidl = CMergedFolder::_GetSubPidl(this, a2, i, 0, &v18, (struct _ITEMID_CHILD **)&pv, &v16);
    v11 = v16;
    if ( SubPidl < 0 )
      break;
    if ( (v18 & 1) == 0 && (a4 & a3) == (a3 & *((_DWORD *)v16 + 6)) )
    {
      v8 = 0;
      break;
    }
    CoTaskMemFree(pv);
    this = v14;
  }
  if ( a8 )
  {
LABEL_16:
    if ( v8 < 0 )
      return v8;
    goto LABEL_17;
  }
  if ( v8 < 0 )
  {
    v12 = CMergedFolder::_GetSubPidl(v14, a2, 0, 0, 0, (struct _ITEMID_CHILD **)&pv, &v16);
    v11 = v16;
    v8 = v12;
    goto LABEL_16;
  }
LABEL_17:
  if ( a5 )
    *a5 = *(struct IShellFolder **)v11;
  if ( a7 )
    *a7 = v11;
  if ( a6 )
    *a6 = (struct _ITEMID_CHILD *)pv;
  else
    CoTaskMemFree(pv);
  return v8;
}

/*
 * XREFs of ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 *     ?_IsOverWrite@CCDBurnFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B5F03B (-_IsOverWrite@CCDBurnFolder@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?GetCategory@CMergedCategorizer@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B63360 (-GetCategory@CMergedCategorizer@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetFlagsForChild@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAK@Z @ 0x69B63A20 (-GetFlagsForChild@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAK@Z.c)
 *     ?GetNameSpaceGroupID@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAI@Z @ 0x69B63A90 (-GetNameSpaceGroupID@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAI@Z.c)
 *     ?GetNameSpaceID@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAU_GUID@@@Z @ 0x69B63AE0 (-GetNameSpaceID@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAU_GUID@@@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?UnWrapIDList@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@JPAPAUIShellFolder@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@PAJ@Z @ 0x69B65780 (-UnWrapIDList@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@JPAPAUIShellFolder@@PAPAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z @ 0x69B66337 (-_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B671FE (-_GetSubPidlForNamespace@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 *     ?_Merge@CMergedFolder@@CGPBXIPBX0J@Z @ 0x69B67700 (-_Merge@CMergedFolder@@CGPBXIPBX0J@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B67FA5 (-_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z @ 0x69B6734B (-_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z @ 0x69B677AA (-_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z.c)
 */

int __thiscall CMergedFolder::_GetSubPidl(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7)
{
  int WrappedPidlAtOffset; // ecx
  unsigned __int16 *v8; // ebx
  struct CMergedFldrNamespace **v9; // eax
  const struct _ITEMID_CHILD *v10; // edx
  unsigned __int16 v11; // dx
  unsigned int v12; // eax
  int v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-10h]
  const struct WRAPPED_IDLIST **v16; // [esp+4h] [ebp-Ch]
  unsigned __int16 *v18; // [esp+Ch] [ebp-4h] BYREF

  if ( a4 )
    *a4 = -1;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  WrappedPidlAtOffset = CMergedFolder::_GetWrappedPidlAtOffset((const struct _ITEMID_CHILD *)&v18, v15, v16);
  if ( WrappedPidlAtOffset >= 0 )
  {
    v8 = v18;
    if ( a4 )
    {
      v10 = a2;
      if ( *((_DWORD *)a2 + 2) < 4u )
        v12 = *(_DWORD *)v18;
      else
        v12 = v18[1];
      *a4 = v12;
      v9 = a7;
    }
    else
    {
      v9 = a7;
      if ( !a7 && !a5 )
      {
LABEL_28:
        if ( WrappedPidlAtOffset >= 0 && a6 )
          return SHILCloneFirst(v8 + 2, (int *)a6);
        return WrappedPidlAtOffset;
      }
      v10 = a2;
    }
    if ( a5 )
    {
      if ( *((_DWORD *)v10 + 2) < 4u )
        v11 = 0;
      else
        v11 = *v8;
      *a5 = v11;
    }
    if ( v9 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
        v13 = *(_DWORD *)v8;
      else
        v13 = v8[1];
      WrappedPidlAtOffset = CMergedFolder::_Namespace(this, v13, v9);
    }
    goto LABEL_28;
  }
  return WrappedPidlAtOffset;
}

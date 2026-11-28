/*
 * XREFs of ?_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z @ 0x69B677AA
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UAGJKPAUCATEGORY_INFO@@@Z @ 0x69B633E0 (-GetCategoryInfo@CMergedCategorizer@@UAGJKPAUCATEGORY_INFO@@@Z.c)
 *     ?QueryNameSpace2@CMergedFolder@@UAGJKPAUQUERYNAMESPACEINFO@@@Z @ 0x69B64CB0 (-QueryNameSpace2@CMergedFolder@@UAGJKPAUQUERYNAMESPACEINFO@@@Z.c)
 *     ?QueryNameSpace@CMergedFolder@@UAGJKPAU_GUID@@PAPAUIShellFolder@@@Z @ 0x69B64D70 (-QueryNameSpace@CMergedFolder@@UAGJKPAU_GUID@@PAPAUIShellFolder@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CMergedFolder::_Namespace(CMergedFolder *this, int i, struct CMergedFldrNamespace **i_4)
{
  struct CMergedFldrNamespace *Ptr; // eax
  struct _DPA *v4; // ecx
  int v5; // esi
  INT_PTR v7; // [esp-4h] [ebp-8h]

  Ptr = 0;
  *i_4 = 0;
  if ( i >= 0 )
  {
    v4 = (struct _DPA *)*((_DWORD *)this + 12);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    Ptr = 0;
    if ( i < v5 )
    {
      if ( v4 )
      {
        LODWORD(v7) = i;
        Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v4, v7);
      }
      else
      {
        Ptr = 0;
      }
      *i_4 = Ptr;
    }
  }
  return Ptr != 0 ? 0 : -2147024809;
}

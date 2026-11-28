/*
 * XREFs of ?ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU1@@Z @ 0x69CB4DB6
 * Callers:
 *     _ModifyOrRemoveFilterByIndex@16 @ 0x69CB516D (_ModifyOrRemoveFilterByIndex@16.c)
 *     _ModifyOrRemoveItemFilterByIndex@16 @ 0x69CB520C (_ModifyOrRemoveItemFilterByIndex@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     ?RebuildMatchedFilterIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69CB4E85 (-RebuildMatchedFilterIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAV-$CDPA@U_ITEMID_CHILD@@V-$CTContaine.c)
 */

HRESULT __userpurge ModifyOrRemoveFilterHelper@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        int a3@<esi>,
        HDPA *a4,
        LPCITEMIDLIST *a5)
{
  ITEMIDLIST *v5; // ebx
  HRESULT v6; // edi
  int i; // esi
  PVOID Ptr; // eax
  LPCITEMIDLIST v9; // eax
  INT_PTR v11; // [esp-8h] [ebp-20h]
  int v12; // [esp-4h] [ebp-1Ch]
  struct _ITEMIDLIST_RELATIVE *v13; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_RELATIVE **v14; // [esp+4h] [ebp-14h]
  ITEMIDLIST *v15; // [esp+8h] [ebp-10h] BYREF
  int v16; // [esp+Ch] [ebp-Ch]
  void *ppv; // [esp+10h] [ebp-8h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  *a5 = 0;
  v6 = RebuildMatchedFilterIDList(a2, a1, (struct _ITEMIDLIST_ABSOLUTE *)&pidl);
  if ( v6 >= 0 )
  {
    HIDWORD(v11) = a3;
    for ( i = 1; ; ++i )
    {
      v16 = i;
      if ( i >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a4) )
        break;
      if ( v6 < 0 )
        goto LABEL_12;
      v6 = SHBindToObject(0, pidl, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
      if ( v6 >= 0 )
      {
        LODWORD(v11) = i;
        Ptr = g_pfn_DPA_GetPtr(*a4, v11);
        v6 = (*(int (__thiscall **)(_DWORD, void *, PVOID, ITEMIDLIST **, int))(*(_DWORD *)ppv + 92))(
               *(_DWORD *)(*(_DWORD *)ppv + 92),
               ppv,
               Ptr,
               &v15,
               v12);
        if ( v6 >= 0 )
          v6 = _ILCombineAndFree(v15, (ITEMIDLIST *)pidl, (struct _ITEMIDLIST_RELATIVE *)&pidl, v13, v14);
        HIDWORD(v11) = ppv;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
        i = v16;
      }
    }
    if ( v6 >= 0 )
    {
      v9 = pidl;
      pidl = 0;
      *a5 = v9;
      goto LABEL_13;
    }
LABEL_12:
    v5 = (ITEMIDLIST *)pidl;
LABEL_13:
    CoTaskMemFree(v5);
  }
  return v6;
}

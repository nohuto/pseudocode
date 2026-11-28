/*
 * XREFs of _SHReplaceFilterInIDList@20 @ 0x69AC4506
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431 (-SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 */

HRESULT __userpurge SHReplaceFilterInIDList@<eax>(
        _DWORD **a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned int a3@<ebx>,
        unsigned int a4,
        int a5,
        struct IFilterCondition **a6)
{
  const struct _ITEMID_CHILD *v6; // ecx
  HRESULT v7; // esi
  int *v8; // ebx
  int v9; // eax
  struct IFilterCondition ***v12; // [esp+0h] [ebp-28h]
  struct _ITEMID_CHILD **v13; // [esp+0h] [ebp-28h]
  unsigned int *v14; // [esp+4h] [ebp-24h]
  unsigned int v16; // [esp+10h] [ebp-18h] BYREF
  unsigned __int16 *v17; // [esp+14h] [ebp-14h]
  struct IFilterCondition **v18; // [esp+18h] [ebp-10h]
  void **v19; // [esp+1Ch] [ebp-Ch] BYREF
  _DWORD **v20; // [esp+20h] [ebp-8h] BYREF

  v19 = 0;
  v18 = a6;
  *a6 = 0;
  v20 = a1;
  v17 = a2;
  v7 = SHGetFiltersFromIDList(&v19, (int)a2, a3, (const struct _ITEMID_CHILD *)&v16, v12, v14);
  if ( v7 >= 0 )
  {
    v8 = (int *)v19;
    if ( a4 >= v16 )
    {
      v9 = SHAppendFiltersToIDList((int *)&v20, (int)v17, (unsigned int)v19, v6, v18, a3, v13);
    }
    else
    {
      SafeRelease<IFolderFilter>((int *)&v19[a4]);
      v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
             **a1,
             a1,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v8[a4]);
      if ( v7 < 0 )
      {
LABEL_7:
        FreeFilterArray(v8, v16);
        return v7;
      }
      v9 = SHCreateIDListWithFilters(v8, v17, (const struct _ITEMID_CHILD *)(a4 + 1), v18, a3, v13);
    }
    v7 = v9;
    goto LABEL_7;
  }
  return v7;
}

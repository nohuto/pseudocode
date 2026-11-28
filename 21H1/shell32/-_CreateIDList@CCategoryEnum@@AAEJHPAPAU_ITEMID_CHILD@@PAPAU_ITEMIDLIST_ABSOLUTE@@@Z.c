/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UAGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3240 (-GetCategoryIDList@CCategoryEnum@@UAGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69AC3610 (-Next@CCategoryEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 *     ?Next@CCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AC37B0 (-Next@CCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431 (-SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z @ 0x69AC42E8 (-_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z.c)
 *     _SHReplaceFilterInIDList@20 @ 0x69AC4506 (_SHReplaceFilterInIDList@20.c)
 */

int __thiscall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int i,
        ITEMIDLIST **i_4,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // ebx
  _DWORD **Ptr; // eax
  int v6; // edi
  int v7; // esi
  LPITEMIDLIST ID; // eax
  int v9; // eax
  LPITEMIDLIST v10; // eax
  ITEMIDLIST *v11; // esi
  ITEMIDLIST *v12; // eax
  const ITEMIDLIST *v13; // edi
  INT_PTR v15; // [esp-4h] [ebp-30h]
  const struct _ITEMIDLIST_RELATIVE *v16; // [esp+0h] [ebp-2Ch]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [esp+4h] [ebp-28h]
  ITEMIDLIST *pva; // [esp+14h] [ebp-18h]
  void *v20; // [esp+18h] [ebp-14h] BYREF
  void *v21; // [esp+1Ch] [ebp-10h] BYREF
  ITEMIDLIST *v22; // [esp+20h] [ebp-Ch] BYREF
  struct IPropertyStore *v23; // [esp+24h] [ebp-8h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( i_4 )
    *i_4 = 0;
  LODWORD(v15) = i;
  Ptr = (_DWORD **)g_pfn_DPA_GetPtr(*((HDPA *)this + 28), v15);
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD *, void **))(*Ptr[1] + 20))(*(_DWORD *)(*Ptr[1] + 20), Ptr[1], &v21);
  if ( v6 >= 0 )
  {
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 25))(
           ***((_DWORD ***)this + 25),
           *((_DWORD *)this + 25),
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v20) >= 0 )
    {
      v23 = 0;
      CCategoryEnum::_GetPropertyStore(this, i, &v23);
      v6 = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, struct IPropertyStore *, ITEMIDLIST **))(*(_DWORD *)v20 + 80))(
             *(_DWORD *)(*(_DWORD *)v20 + 80),
             v20,
             v21,
             *((_DWORD *)this + 16),
             v23,
             &v22);
      if ( v6 >= 0 )
      {
        if ( a4 )
          v6 = SHILCombine(v22, *((const ITEMIDLIST **)this + 24), (const struct _ITEMIDLIST_ABSOLUTE *)a4, v16, v17);
        if ( v6 >= 0 && i_4 )
        {
          *i_4 = v22;
          v22 = 0;
        }
        else
        {
          v4 = v22;
        }
        CoTaskMemFree(v4);
      }
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v23);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      goto LABEL_27;
    }
    v7 = *((_DWORD *)this + 18);
    if ( v7 == -1 )
    {
      ID = ILFindLastID(*((LPCITEMIDLIST *)this + 24));
      v9 = SHAppendFiltersToIDList(
             (int *)&v21,
             (int)ID,
             0,
             (const struct _ITEMID_CHILD *)&v23,
             (struct IFilterCondition **)&v23,
             (unsigned int)v16,
             v17);
    }
    else
    {
      v10 = ILFindLastID(*((LPCITEMIDLIST *)this + 24));
      v9 = SHReplaceFilterInIDList(v10, v21, v7, &v23, &v23);
    }
    v6 = v9;
    if ( v9 < 0 )
    {
LABEL_27:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      return v6;
    }
    v11 = (ITEMIDLIST *)v23;
    if ( a4 )
    {
      v12 = ILClone(*((LPCITEMIDLIST *)this + 24));
      v13 = v12;
      pva = v12;
      if ( !v12 )
      {
        v11 = (ITEMIDLIST *)v23;
        v6 = -2147024882;
LABEL_26:
        CoTaskMemFree(v11);
        goto LABEL_27;
      }
      ILRemoveLastID(v12);
      v6 = SHILCombine(v11, v13, (const struct _ITEMIDLIST_ABSOLUTE *)a4, v16, v17);
      CoTaskMemFree(pva);
    }
    if ( v6 >= 0 && i_4 )
    {
      *i_4 = v11;
      v11 = 0;
    }
    goto LABEL_26;
  }
  return v6;
}

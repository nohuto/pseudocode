/*
 * XREFs of ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199
 * Callers:
 *     ?OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x69A42F20 (-OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2 (-SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_ArrangeModeToVAM@@YG?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x69A4977F (-_ArrangeModeToVAM@@YG-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892 (-_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A4A20E (-_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHSetPropertyFilter@16 @ 0x69CB5479 (_SHSetPropertyFilter@16.c)
 */

int __thiscall CDefView::_NavigateToColumnFilter(int this, struct _tagpropertykey *a2, IUnknown *a3, char *a4, int a5)
{
  PROPERTYKEY *Data1; // esi
  HRESULT StackedIDList; // eax
  int v8; // edi
  LPITEMIDLIST ID; // eax
  int v10; // eax
  int v11; // ecx
  struct IFilterCondition *v13; // [esp+0h] [ebp-24h]
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+0h] [ebp-24h]
  struct _ITEMID_CHILD **v15; // [esp+4h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v16; // [esp+4h] [ebp-20h]
  struct _tagpropertykey pv; // [esp+10h] [ebp-14h] BYREF

  Data1 = a2;
  pv.fmtid.Data1 = (unsigned int)a2;
  if ( a4 == (char *)3 )
  {
    StackedIDList = CDefView::_CreateStackedIDList(
                      (CDefView *)this,
                      a2,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv.fmtid.Data4[4]);
  }
  else if ( a4 && CDefView::_IsViewStacked((CDefView *)this) )
  {
    StackedIDList = CDefView::_CreateStackedIDList(
                      (CDefView *)this,
                      &PKEY_Null,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv.fmtid.Data4[4]);
  }
  else
  {
    StackedIDList = SHILClone(&pv.fmtid.Data4[4], *(unsigned __int16 **)(this + 408), (int)a2);
  }
  v8 = StackedIDList;
  if ( StackedIDList >= 0 )
  {
    *(_DWORD *)&pv.fmtid.Data2 = 0;
    if ( SHBindToObject(
           0,
           *(LPCITEMIDLIST *)&pv.fmtid.Data4[4],
           0,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           (void **)pv.fmtid.Data4) < 0 )
    {
      ID = ILFindLastID(*(LPCITEMIDLIST *)&pv.fmtid.Data4[4]);
      v8 = SHSetFilterToIDList((struct IFilterCondition **)a2, &ID->mkid.cb, a3, &pv, v13, v15);
      if ( v8 < 0 )
      {
LABEL_17:
        CoTaskMemFree(*(LPVOID *)&pv.fmtid.Data4[4]);
        return v8;
      }
      ILRemoveLastID(*(LPITEMIDLIST *)&pv.fmtid.Data4[4]);
      v8 = SHILCombine(
             (const ITEMIDLIST *)pv.fmtid.Data1,
             *(const ITEMIDLIST **)&pv.fmtid.Data4[4],
             (const struct _ITEMIDLIST_ABSOLUTE *)&pv.fmtid.Data2,
             v14,
             v16);
      CoTaskMemFree((LPVOID)pv.fmtid.Data1);
    }
    else
    {
      v8 = SHSetPropertyFilter(*(LPCITEMIDLIST *)&pv.fmtid.Data4[4], (int)a3, (int)&pv.fmtid.Data2);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)pv.fmtid.Data4 + 8))(
        *(_DWORD *)(**(_DWORD **)pv.fmtid.Data4 + 8),
        *(_DWORD *)pv.fmtid.Data4);
      Data1 = (PROPERTYKEY *)pv.fmtid.Data1;
    }
    if ( v8 >= 0 )
    {
      *(_DWORD *)(this + 528) |= 3u;
      if ( a4 )
      {
        v10 = _ArrangeModeToVAM(a4);
        CDefView::_ArrangeByMode((CDefView *)this, v11, Data1, v10);
      }
      v8 = CDefView::_BrowseToIDList((IUnknown **)this, *(const struct _ITEMIDLIST_ABSOLUTE **)&pv.fmtid.Data2, 0);
      CoTaskMemFree(*(LPVOID *)&pv.fmtid.Data2);
    }
    goto LABEL_17;
  }
  return v8;
}

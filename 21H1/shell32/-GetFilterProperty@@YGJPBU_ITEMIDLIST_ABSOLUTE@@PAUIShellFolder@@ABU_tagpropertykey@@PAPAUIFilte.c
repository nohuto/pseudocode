/*
 * XREFs of ?GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69A3EC1C
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A4A6D0 (-_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B4353D (-_GetAppliedFilters@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x6992B790 (-SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF (-_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCo.c)
 */

int __userpurge GetFilterProperty@<eax>(
        _DWORD **a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        struct IFilterCondition **a3,
        struct _tagpropertykey *a4,
        const struct _tagpropertykey *a5,
        struct IFilterCondition **a6)
{
  HRESULT v7; // eax
  int PropertyFilterFromIDList; // edi
  struct _tagpropertykey *v10; // [esp+0h] [ebp-14h]
  struct IFilterCondition **v11; // [esp+4h] [ebp-10h]
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  if ( a1 )
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &ppv);
  else
    v7 = SHBindToObject(0, a2, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  if ( v7 < 0 )
  {
    ILFindLastID(a2);
    return SHGetFilterFromIDList(a3, (const struct _tagpropertykey *)a2, (const struct _ITEMID_CHILD *)a4, v10, v11);
  }
  else
  {
    PropertyFilterFromIDList = _GetPropertyFilterFromIDList(0, a4, &v10->fmtid.Data1, v11);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return PropertyFilterFromIDList;
}

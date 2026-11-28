/*
 * XREFs of ?_GetSelectionSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69BF7504
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B12 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AAEJABU_tagpropertykey@@PA_N@Z @ 0x69BF7632 (-_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AAEJABU_tagpropertykey@@PA_N@Z.c)
 */

int __thiscall CStatusBarPropertyStore::_GetSelectionSize(CStatusBarPropertyStore *this, struct _tagpropertykey *a2)
{
  int IsPropertyCommonToAllItems; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, int, GUID *, void **); // ecx
  bool v6; // [esp+17h] [ebp-15h] BYREF
  void *v7[5]; // [esp+18h] [ebp-14h] BYREF

  *(_QWORD *)&a2->fmtid.Data1 = 0LL;
  *(_QWORD *)a2->fmtid.Data4 = 0LL;
  IsPropertyCommonToAllItems = -2147467259;
  if ( *((_DWORD *)this + 6) )
  {
    IsPropertyCommonToAllItems = CStatusBarPropertyStore::_IsPropertyCommonToAllItems(this, a2, &v6);
    if ( IsPropertyCommonToAllItems >= 0 )
    {
      if ( !v6 )
        IsPropertyCommonToAllItems = -2147467259;
      if ( IsPropertyCommonToAllItems >= 0 )
      {
        v7[0] = 0;
        v7[4] = 0;
        v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, void **))(**((_DWORD **)this + 6) + 16);
        IsPropertyCommonToAllItems = v4(v4, *((_DWORD *)this + 6), 96, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7);
        if ( IsPropertyCommonToAllItems >= 0 )
          IsPropertyCommonToAllItems = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, struct _tagpropertykey *))(*(_DWORD *)v7[0] + 20))(
                                         *(_DWORD *)(*(_DWORD *)v7[0] + 20),
                                         v7[0],
                                         &PKEY_Size,
                                         a2);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
      }
    }
  }
  return IsPropertyCommonToAllItems;
}

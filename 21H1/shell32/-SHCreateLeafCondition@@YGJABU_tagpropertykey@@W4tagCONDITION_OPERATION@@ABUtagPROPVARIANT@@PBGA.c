/*
 * XREFs of ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ @ 0x69A56A7A (-_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A826F0 (-OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A84227 (-_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV-$CDPA@UICondition@@V.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAPAU2@@Z @ 0x69A8499C (-_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAP.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AA8C00 (-ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 *     _CreateFilterConditionFromPropertyValue@20 @ 0x69CC2753 (_CreateFilterConditionFromPropertyValue@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 */

HRESULT __stdcall SHCreateLeafCondition(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        const struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v6; // edi
  void *v8; // [esp+18h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-8h] BYREF

  v8 = 0;
  v6 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = SHCreateLeafConditionEx(a1, a2, a3, 0, a4, 0, 0, 0, (struct IConditionFactory2 *)ppv, a5, &v8);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  *a6 = v8;
  return v6;
}

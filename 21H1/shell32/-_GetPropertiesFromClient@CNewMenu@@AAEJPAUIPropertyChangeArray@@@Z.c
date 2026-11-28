/*
 * XREFs of ?_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z @ 0x69C7B26A
 * Callers:
 *     ?_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C79FFA (-_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETIME@@@Z @ 0x69C7B32E (-_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddPropertyToArray@CNewMenu@@AAEXPAUIPropertyChangeArray@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69C79BD4 (-_AddPropertyToArray@CNewMenu@@AAEXPAUIPropertyChangeArray@@ABU_tagpropertykey@@ABUtagPROPVARIAN.c)
 */

int __thiscall CNewMenu::_GetPropertiesFromClient(IUnknown **this, struct IPropertyChangeArray *a2)
{
  int v2; // ebx
  CNewMenu *v3; // ecx
  void *ppvOut; // [esp+10h] [ebp-34h] BYREF
  struct _tagpropertykey v6; // [esp+14h] [ebp-30h] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-1Ch] BYREF

  v2 = 1;
  if ( IUnknown_QueryService(this[2], &IID_IFolderView, &_GUID_eb671cc0_7e85_44fb_a9e8_aedb702cec54, &ppvOut) >= 0 )
  {
    memset(&v6, 0, sizeof(v6));
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__thiscall **)(_DWORD, void *, struct _tagpropertykey *))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           &v6) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &pvar) >= 0 )
    {
      CNewMenu::_AddPropertyToArray(v3, a2, &v6, &pvar);
      PropVariantClear(&pvar);
      v2 = 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}

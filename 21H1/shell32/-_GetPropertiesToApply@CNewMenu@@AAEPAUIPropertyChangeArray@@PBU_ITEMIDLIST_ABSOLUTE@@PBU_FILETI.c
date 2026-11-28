/*
 * XREFs of ?_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETIME@@@Z @ 0x69C7B32E
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHAddDefaultProperties@8 @ 0x69AB5380 (_SHAddDefaultProperties@8.c)
 *     ?_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ @ 0x69C7AA63 (-_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z @ 0x69C7B26A (-_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z.c)
 */

struct IPropertyChangeArray *__thiscall CNewMenu::_GetPropertiesToApply(
        IUnknown **this,
        LPCITEMIDLIST pidl,
        const struct _FILETIME *a3)
{
  IUnknown **v3; // esi
  struct INewItemAdvisor *Advisor; // edi
  struct IPropertyChangeArray *result; // eax
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  struct IPropertyChangeArray *v8; // [esp+18h] [ebp-8h] BYREF

  v8 = 0;
  v3 = this;
  Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
  if ( Advisor )
  {
    if ( SHBindToObject(0, pidl, 0, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct INewItemAdvisor *, void *, GUID *, struct IPropertyChangeArray **))(*(_DWORD *)Advisor + 16))(
        *(_DWORD *)(*(_DWORD *)Advisor + 16),
        Advisor,
        ppv,
        &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
        &v8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, struct INewItemAdvisor *))(*(_DWORD *)Advisor + 8))(
      *(_DWORD *)(*(_DWORD *)Advisor + 8),
      Advisor);
    v3 = this;
  }
  result = v8;
  if ( v8
    || (PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v8),
        (result = v8) != 0) )
  {
    CNewMenu::_GetPropertiesFromClient(v3, result);
    if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SHAddDefaultProperties(ppv, (unsigned int)v8, (unsigned int)pidl);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    return v8;
  }
  return result;
}

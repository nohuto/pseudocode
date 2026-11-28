/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A7FF0
 * Callers:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z @ 0x698A80C7 (-CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69966007 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *ecx0,
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a3,
        enum CPVIEW a4,
        struct _STRRET *a5)
{
  int StringW; // esi
  struct CPCATIDL *v6; // eax
  int v7; // edi
  int CategoryNameFromIndex; // eax
  unsigned __int16 *v10; // [esp+0h] [ebp-424h]
  unsigned int v11; // [esp+0h] [ebp-424h]
  const struct _ITEMID_CHILD *const *v12; // [esp+4h] [ebp-420h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-420h]
  unsigned __int16 v14; // [esp+10h] [ebp-414h] BYREF
  WCHAR psz[260]; // [esp+218h] [ebp-20Ch] BYREF

  StringW = -2147024809;
  v6 = CControlPanelCategoryFolder::_IsValidCategoryPidl(ecx0, a3);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    if ( (a4 & 0x8000) == 0 || (a4 & 0x4000) != 0 )
    {
      if ( (a4 & 0xC000) != 0xC000 || (a4 & 1) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(260, v10, (unsigned int)v12);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, psz, 260);
        if ( StringW < 0 )
          return StringW;
        v14 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(259, v10, (unsigned int)v12);
        if ( StringW < 0 )
          return StringW;
        CategoryNameFromIndex = StringCchCatW(&v14, v11, v13);
      }
    }
    else if ( (a4 & 1) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(psz, 0x104u, L"%d", *((_DWORD *)v6 + 2));
    }
    else
    {
      StringW = CPL_GetControlPanelPath(&v14, 1, a4, v10, (unsigned int)v12);
      if ( StringW < 0 )
        return StringW;
      CategoryNameFromIndex = StringCchPrintfW(psz, 0x104u, L"%s\\%d", &v14, v7);
    }
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a5->uType = 0;
      return SHStrDupW(psz, &a5->pOleStr);
    }
  }
  else if ( IsSelf((unsigned int)v10, v12) )
  {
    return 1;
  }
  return StringW;
}

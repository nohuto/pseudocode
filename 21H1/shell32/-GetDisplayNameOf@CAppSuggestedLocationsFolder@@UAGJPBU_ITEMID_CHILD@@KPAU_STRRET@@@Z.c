/*
 * XREFs of ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698EEE60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BA5E6E (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_ta.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::GetDisplayNameOf(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *pstrret)
{
  const struct _ITEMID_CHILD *v4; // esi
  HRESULT PropertyFromIDList; // edi
  CAppSuggestedLocationsFolder *v6; // ecx
  unsigned int v8; // eax
  unsigned int v9; // [esp+0h] [ebp-43Ch]
  const struct _ITEMID_CHILD *const *v10; // [esp+4h] [ebp-438h]
  LPCWSTR psz; // [esp+10h] [ebp-42Ch] BYREF
  void *ppv; // [esp+14h] [ebp-428h] BYREF
  PROPVARIANT propvar; // [esp+18h] [ebp-424h] BYREF
  WCHAR Buffer[260]; // [esp+28h] [ebp-414h] BYREF
  WCHAR Filename[260]; // [esp+230h] [ebp-20Ch] BYREF

  v4 = a2;
  ppv = a2;
  PropertyFromIDList = -2147467259;
  if ( !IsSelf(v9, v10) )
  {
LABEL_10:
    v8 = a3 & 0x8000;
    if ( (a3 & 0x8000) == 0 )
    {
      *(_DWORD *)&propvar.vt = a3 & 0x8000;
      propvar.decVal.Hi32 = *(_DWORD *)&propvar.vt;
      propvar.lVal = *(_DWORD *)&propvar.vt;
      propvar.hVal.HighPart = *(_DWORD *)&propvar.vt;
      PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(&propvar);
      if ( PropertyFromIDList >= 0 )
      {
        PropertyFromIDList = PropVariantToStrRet(&propvar, pstrret);
        PropVariantClear(&propvar);
      }
      v8 = (unsigned int)PropertyFromIDList >> 31;
    }
    if ( v8 )
    {
      PropertyFromIDList = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                             v6,
                             v4,
                             &_GUID_000214e6_0000_0000_c000_000000000046,
                             &ppv,
                             (struct _ITEMID_CHILD **)&psz);
      if ( PropertyFromIDList >= 0 )
      {
        PropertyFromIDList = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR, unsigned int, struct _STRRET *))(*(_DWORD *)ppv + 44))(
                               *(_DWORD *)(*(_DWORD *)ppv + 44),
                               ppv,
                               psz,
                               a3 != 1 ? a3 : 0,
                               pstrret);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        CoTaskMemFree((LPVOID)psz);
      }
    }
    return PropertyFromIDList;
  }
  if ( !GetModuleFileNameW(0, Filename, 0x104u)
    || SHCreateItemFromParsingName(Filename, 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
  {
LABEL_9:
    LoadStringW(g_hinst, 0x553Eu, Buffer, 260);
    pstrret->uType = 0;
    PropertyFromIDList = SHStrDupW(Buffer, &pstrret->pOleStr);
    if ( PropertyFromIDList >= 0 )
      return PropertyFromIDList;
    goto LABEL_10;
  }
  PropertyFromIDList = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWSTR *))(*(_DWORD *)ppv + 68))(
                         *(_DWORD *)(*(_DWORD *)ppv + 68),
                         ppv,
                         &PKEY_FileDescription,
                         &psz);
  if ( PropertyFromIDList >= 0 )
  {
    pstrret->uType = 0;
    PropertyFromIDList = SHStrDupW(psz, &pstrret->pOleStr);
    CoTaskMemFree((LPVOID)psz);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( PropertyFromIDList < 0 )
  {
    v4 = a2;
    goto LABEL_9;
  }
  return PropertyFromIDList;
}

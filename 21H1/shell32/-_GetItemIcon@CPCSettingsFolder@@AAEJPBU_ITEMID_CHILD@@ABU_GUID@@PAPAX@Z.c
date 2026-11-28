/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AAA014
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AA85A0 (-GetThumbnailHandler@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AA85C0 (-GetUIObjectOf@CPCSettingsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AA82CC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?GetString@CPropVariant@@QBEPBGXZ @ 0x69AA857F (-GetString@CPropVariant@@QBEPBGXZ.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69AAA70F (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIV.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AAEJPBGHABU_GUID@@PAPAX@Z @ 0x69AAA73C (-_LoadIcon@CPCSettingsFolder@@AAEJPBGHABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int IsValid; // eax
  HRESULT PropertyFromIDList; // esi
  void **v6; // edi
  CPCSettingsFolder *v7; // ecx
  unsigned __int16 *String; // eax
  int v9; // eax
  CPCSettingsFolder *v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-244h]
  const struct _GUID *v13; // [esp+0h] [ebp-244h]
  const struct _GUID *v14; // [esp+4h] [ebp-240h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-240h]
  PROPVARIANT pvar; // [esp+1Ch] [ebp-228h] BYREF
  WCHAR pszIconFile[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v19; // [esp+240h] [ebp-4h]

  *a4 = 0;
  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a2);
  if ( (IsValid != 0 ? IsValid + 14 : 0) == 0 )
    return -2147024809;
  if ( IsEqualGUID(v12, v14) || IsEqualGUID(v13, (const struct _GUID *)v15) )
  {
    pvar.vt = 0;
    v19 = 0;
    PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                           (int)a2,
                           &PKEY_AppUserModel_RelaunchIconResource,
                           &pvar);
    if ( PropertyFromIDList >= 0 )
    {
      String = (unsigned __int16 *)CPropVariant::GetString((CPropVariant *)&pvar);
      PropertyFromIDList = StringCchCopyW(260, (char *)pszIconFile, String, (unsigned int)v13, v15);
      if ( PropertyFromIDList >= 0 )
      {
        v9 = PathParseIconLocationW(pszIconFile);
        if ( v9 > 0 )
          PropertyFromIDList = -2147467259;
        else
          PropertyFromIDList = CPCSettingsFolder::_LoadIcon(v10, pszIconFile, v9, a3, a4);
      }
    }
    PropVariantClear(&pvar);
  }
  else
  {
    v6 = (void **)((char *)this + 68);
    if ( *((_DWORD *)this + 17) )
      return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))*v6)(**(_DWORD **)*v6, *v6, a3, a4);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 17);
    PropertyFromIDList = CPCSettingsFolder::_LoadIcon(
                           v7,
                           L"twinui.dll",
                           -10203,
                           &_GUID_000214fa_0000_0000_c000_000000000046,
                           v6);
    if ( PropertyFromIDList >= 0 )
      return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))*v6)(**(_DWORD **)*v6, *v6, a3, a4);
  }
  return PropertyFromIDList;
}

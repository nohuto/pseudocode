/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19 (-EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z @ 0x699262DE (-IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699263F0 (-Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699556C0 (-Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _AllowSilentDefaultTakeOver @ 0x69A6F994 (_AllowSilentDefaultTakeOver.c)
 *     ?Init@CMRUEnumHandlers@@QAEHPBG@Z @ 0x69AB8696 (-Init@CMRUEnumHandlers@@QAEHPBG@Z.c)
 *     ?Next@CMRUEnumHandlers@@QAEHXZ @ 0x69AB9073 (-Next@CMRUEnumHandlers@@QAEHXZ.c)
 */

const unsigned __int16 *__thiscall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        struct CUserChoice *a2,
        struct CProgidArray *a3,
        bool a4)
{
  HKEY v4; // esi
  const unsigned __int16 *v5; // ebx
  int v6; // ecx
  void **v7; // eax
  void *v8; // eax
  int v9; // eax
  CAssocProgidElement *v10; // edi
  unsigned int v11; // edx
  bool v12; // al
  CAssocProgidElement *i; // edi
  void *v14; // esi
  int (__thiscall *v15)(_DWORD, void *, int, _DWORD, LPCWSTR *); // edi
  const WCHAR *FileNameW; // eax
  void *v17; // esi
  int (__thiscall *v18)(_DWORD, void *, int, _DWORD, LPCWSTR *); // edi
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edi
  HKEY v22; // eax
  int v23; // ecx
  size_t v25; // [esp-4h] [ebp-25Ch]
  unsigned __int16 *v26; // [esp-4h] [ebp-25Ch]
  HKEY *v27; // [esp+4h] [ebp-254h]
  LSTATUS (__stdcall *v28)(HKEY); // [esp+10h] [ebp-248h] BYREF
  CAssocProgidElement *v29; // [esp+14h] [ebp-244h]
  void *v30; // [esp+18h] [ebp-240h] BYREF
  void *v31[2]; // [esp+1Ch] [ebp-23Ch] BYREF
  WCHAR pszStr2[260]; // [esp+24h] [ebp-234h] BYREF
  LPCWSTR pszPath; // [esp+22Ch] [ebp-2Ch] BYREF
  int v34; // [esp+230h] [ebp-28h]
  int v35; // [esp+234h] [ebp-24h]
  LPCWSTR pszStr1; // [esp+238h] [ebp-20h] BYREF
  int v37; // [esp+23Ch] [ebp-1Ch]
  int v38; // [esp+240h] [ebp-18h]
  HKEY hkey[4]; // [esp+244h] [ebp-14h] BYREF
  int v40; // [esp+254h] [ebp-4h]

  v29 = this;
  v4 = (HKEY)a3;
  v5 = 0;
  v6 = *((_DWORD *)this + 6);
  v7 = *(void ***)a2;
  hkey[0] = (HKEY)a3;
  v8 = *v7;
  v30 = v8;
  if ( v8 == CUserChoiceForFileAssociation::Open )
  {
    v9 = CUserChoiceForFileAssociation::Open(a2, v6, 0);
  }
  else if ( v8 == CUserChoiceForUrlAssociation::Open )
  {
    v9 = CUserChoiceForUrlAssociation::Open(a2, v6, 0);
  }
  else
  {
    v9 = ((int (__thiscall *)(struct CUserChoice *, int, _DWORD))v30)(a2, v6, 0);
  }
  if ( v9 >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_DWORD *)a2 + 1);
    if ( v5 )
    {
      v5 = IsProgidRegistered((const unsigned __int16 *)HIDWORD(v25), v27) ? CProgidArray::FindOrAdd(a3, v5) : 0;
      if ( v5 )
        return v5;
    }
  }
  if ( *((_DWORD *)a2 + 3) && IsProgidRegistered((const unsigned __int16 *)HIDWORD(v25), v27) )
  {
    *((_BYTE *)v29 + 172) = 0;
    return (const unsigned __int16 *)*((_DWORD *)a2 + 3);
  }
  v10 = v29;
  v26 = (unsigned __int16 *)*((_DWORD *)v29 + 6);
  if ( a4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v26);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v26);
  *((_BYTE *)v29 + 172) = 1;
  v11 = *((_DWORD *)a3 + 1);
  switch ( v11 )
  {
    case 0u:
      if ( (*((_BYTE *)v10 + 176) & 1) == 0 )
        return L"Unknown";
      return v5;
    case 1u:
      return **(const unsigned __int16 ***)a3;
    case 2u:
      if ( !a4 )
        return *(const unsigned __int16 **)(*(_DWORD *)a3 + 4);
      goto LABEL_22;
  }
  v12 = a4;
  if ( a4 )
  {
LABEL_22:
    v31[0] = 0;
    v31[1] = 0;
    LODWORD(v25) = 520;
    memset(pszStr2, 0, v25);
    v40 = 0;
    if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)v31, *((const unsigned __int16 **)v10 + 6))
      && CMRUEnumHandlers::Next((CMRUEnumHandlers *)v31) )
    {
      for ( i = 0; ; i = (CAssocProgidElement *)((char *)i + 1) )
      {
        v29 = i;
        if ( v5 || (unsigned int)i >= *((_DWORD *)v4 + 1) )
          goto LABEL_40;
        v30 = 0;
        LOBYTE(v40) = 1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v30);
        if ( AssocElemCreateForClass(
               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               (const unsigned __int16 *)&v30,
               (const struct _GUID *)HIDWORD(v25),
               (void **)v27) >= 0 )
          break;
LABEL_38:
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v30);
      }
      pszPath = 0;
      v34 = 0;
      v35 = 0;
      pszStr1 = 0;
      v37 = 0;
      v38 = 0;
      LOBYTE(v40) = 3;
      v14 = v30;
      v15 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPCWSTR *))(*(_DWORD *)v30 + 12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      v34 = -1;
      v35 = -1;
      if ( v15(v15, v14, 33619975, 0, &pszPath) < 0
        || (FileNameW = PathFindFileNameW(pszPath), StrCmpICW(FileNameW, pszStr2)) )
      {
        v17 = v30;
        v18 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPCWSTR *))(*(_DWORD *)v30 + 12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
        v37 = -1;
        v38 = -1;
        if ( v18(v18, v17, 458757, 0, &pszStr1) < 0 )
        {
          v4 = hkey[0];
          i = v29;
          goto LABEL_37;
        }
        v19 = StrCmpICW(pszStr1, pszStr2);
        v4 = hkey[0];
        i = v29;
        if ( v19 )
        {
LABEL_37:
          LOBYTE(v40) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
          LOBYTE(v40) = 5;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
          goto LABEL_38;
        }
      }
      else
      {
        v4 = hkey[0];
        i = v29;
      }
      v5 = *(const unsigned __int16 **)(*(_DWORD *)v4 + 4 * (_DWORD)i);
      goto LABEL_37;
    }
LABEL_40:
    v40 = 6;
    if ( v31[0] )
      FreeMRUList(v31[0]);
    v40 = -1;
    v11 = *((_DWORD *)v4 + 1);
    v12 = a4;
  }
  v20 = 0;
  v21 = !v12;
  v29 = 0;
  if ( v21 < v11 )
  {
    while ( 1 )
    {
      if ( v12 )
      {
        if ( v5 )
          return v5;
      }
      else if ( v20 >= 2 )
      {
        goto LABEL_58;
      }
      hkey[0] = 0;
      v40 = 7;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
      if ( !IsProgidRegistered((const unsigned __int16 *)HIDWORD(v25), v27) )
        break;
      v22 = hkey[0];
      if ( hkey[0] )
      {
        if ( (unsigned __int8)AllowSilentDefaultTakeOver(hkey[0]) )
          break;
        v22 = hkey[0];
      }
      v23 = *(_DWORD *)v4;
      v29 = (CAssocProgidElement *)((char *)v29 + 1);
      v5 = *(const unsigned __int16 **)(v23 + 4 * v21);
LABEL_54:
      v40 = -1;
      if ( v22 )
      {
        v30 = v22;
        v28 = RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v30);
      }
      v12 = a4;
      ++v21;
      v20 = (unsigned int)v29;
      if ( v21 >= *((_DWORD *)v4 + 1) )
        goto LABEL_57;
    }
    v22 = hkey[0];
    goto LABEL_54;
  }
LABEL_57:
  if ( !v12 )
  {
LABEL_58:
    if ( v20 != 1 )
      return L"Undecided";
  }
  return v5;
}

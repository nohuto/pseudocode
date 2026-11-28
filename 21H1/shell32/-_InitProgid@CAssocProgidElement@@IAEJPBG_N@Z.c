/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MAEJXZ @ 0x69927CC0 (-_InitSource@CAssocProgidElement@@MAEJXZ.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ @ 0x69A6EBB5 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MAEJXZ @ 0x69A71020 (-_InitSource@CAssocUnknownProgidElement@@MAEJXZ.c)
 * Callees:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IAEPAUHKEY__@@XZ @ 0x6992392D (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IAEPAUHKEY__@@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@ABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PBG1@Z @ 0x69989524 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z @ 0x69A6DE04 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ @ 0x69A6EBB5 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z @ 0x69A6ECAF (-MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IAEJPBG@Z @ 0x69A6F5B1 (-SetInit@CAssocShellElement@@IAEJPBG@Z.c)
 */

int __thiscall CAssocProgidElement::_InitProgid(
        CAssocProgidElement *this,
        const unsigned __int16 *cchDest,
        bool cchDest_4)
{
  void *PartW; // edi
  int v5; // eax
  int v6; // eax
  int result; // eax
  int v8; // eax
  void *StateRepositoryQuerySource; // esi
  void *v10; // eax
  int *DynamicProgIdQuerySource; // eax
  int v12; // ecx
  HKEY v13; // eax
  void *v14; // eax
  const unsigned __int16 *v15; // [esp-8h] [ebp-4Ch]
  StateRepoHelpers *v16; // [esp-4h] [ebp-48h]
  size_t *v17; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-44h]
  const wchar_t *v19; // [esp+4h] [ebp-40h]
  const char *v20; // [esp+4h] [ebp-40h]
  size_t v21; // [esp+8h] [ebp-3Ch]
  struct IQuerySource **v22; // [esp+8h] [ebp-3Ch]
  _BYTE v23[4]; // [esp+10h] [ebp-34h] BYREF
  DWORD pcchOut; // [esp+14h] [ebp-30h] BYREF
  HKEY v25; // [esp+18h] [ebp-2Ch] BYREF
  LPCWCH lpString1; // [esp+1Ch] [ebp-28h] BYREF
  int v27; // [esp+20h] [ebp-24h]
  int v28; // [esp+24h] [ebp-20h]
  WCHAR pszOut[12]; // [esp+28h] [ebp-1Ch] BYREF
  int v30; // [esp+40h] [ebp-4h]

  if ( !cchDest_4 || (*((_BYTE *)this + 176) & 2) != 0 )
  {
    v10 = (void *)StringCopyWorkerW_0(
                    (STRSAFE_LPWSTR)this,
                    __PAIR64__((unsigned int)this, (unsigned int)cchDest),
                    v17,
                    v19,
                    v21);
    PartW = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v10,
        (unsigned int)v18,
        v20,
        (int)v22);
      return (int)PartW;
    }
    DynamicProgIdQuerySource = (int *)DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                                        (char *)this + 180,
                                        *((_DWORD *)this + 6));
    v12 = *DynamicProgIdQuerySource;
    *DynamicProgIdQuerySource = 0;
    *((_DWORD *)this + 3) = v12;
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(v23);
    if ( *((_DWORD *)this + 3) )
      return 0;
    if ( (*((_BYTE *)this + 176) & 2) != 0 )
    {
      if ( (int)QuerySourceCreateFromKey(
                  *((_DWORD *)this + 7),
                  (char *)this + 180,
                  0,
                  &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  (char *)this + 12) >= 0 )
        return 0;
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (CAssocProgidElement *)((char *)this + 12),
                 v18,
                 (const unsigned __int16 *)v20,
                 v22);
      if ( result >= 0 )
        return 0;
      return result;
    }
    v13 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    v25 = v13;
    v16 = (CAssocProgidElement *)((char *)this + 12);
    if ( v13 )
    {
      v14 = (void *)QuerySourceCreateFromKey(v13, 0, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v16);
      StateRepositoryQuerySource = v14;
      if ( (int)v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v14,
          (unsigned int)v18,
          v20,
          (int)v22);
LABEL_36:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v25);
        return (int)StateRepositoryQuerySource;
      }
    }
    else
    {
      StateRepositoryQuerySource = (void *)StateRepoHelpers::CreateStateRepositoryQuerySource(
                                             v16,
                                             v18,
                                             (const unsigned __int16 *)v20,
                                             v22);
      if ( (int)StateRepositoryQuerySource < 0 )
        goto LABEL_36;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v25);
    return 0;
  }
  if ( (*((_DWORD *)this + 40) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
  {
    lpString1 = 0;
    v27 = 0;
    v28 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    v27 = -1;
    v28 = -1;
    PartW = (void *)CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
    if ( (int)PartW < 0 )
    {
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        PartW,
        (unsigned int)v17,
        (const char *)v19,
        v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpString1);
      return (int)PartW;
    }
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&lpString1) )
    {
      pcchOut = 6;
      PartW = (void *)UrlGetPartW(*((PCWSTR *)this + 6), pszOut, &pcchOut, 1u, 0);
      if ( (int)PartW < 0 )
        goto LABEL_15;
      PartW = (void *)CAssocShellElement::SetInit(this, pszOut);
      if ( (int)PartW < 0 )
        goto LABEL_15;
      v6 = (*((_DWORD *)this + 40) & 0x10000) != 0
         ? CAssocProgidElement::MapProgIdToAppToAppDefault(this)
         : CAssocProgidElement::_MapProgIdToUserDefault((const unsigned __int16 **)this);
      PartW = (void *)v6;
      if ( v6 < 0 )
        goto LABEL_15;
    }
    else
    {
      v5 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0);
      v15 = lpString1;
      LOBYTE(v5) = v5 == 2;
      *((_BYTE *)this + 701) = v5;
      *((_BYTE *)this + 700) = v5 ^ 1;
      PartW = (void *)CAssocProgidElement::_InitProgid(this, v15, 0);
      if ( (int)PartW < 0 )
        goto LABEL_15;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpString1);
    return 0;
  }
  if ( (*((_DWORD *)this + 40) & 0x10000) != 0 )
    v8 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
  else
    v8 = CAssocProgidElement::_MapProgIdToUserDefault((const unsigned __int16 **)this);
  StateRepositoryQuerySource = (void *)v8;
  result = -2147023741;
  if ( StateRepositoryQuerySource != (void *)-2147023741 )
  {
    if ( (int)StateRepositoryQuerySource < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        StateRepositoryQuerySource,
        (unsigned int)v17,
        (const char *)v19,
        v21);
      return (int)StateRepositoryQuerySource;
    }
    return 0;
  }
  return result;
}

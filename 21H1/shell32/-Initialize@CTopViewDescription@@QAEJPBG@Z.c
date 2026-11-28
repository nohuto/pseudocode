/*
 * XREFs of ?Initialize@CTopViewDescription@@QAEJPBG@Z @ 0x698D8E37
 * Callers:
 *     ?CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z @ 0x698D8D83 (-CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z @ 0x698D9080 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z.c)
 *     ?_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x698D93B0 (-_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTopViewDescription::Initialize(CTopViewDescription *this, unsigned __int16 *a2)
{
  const struct _GUID *v3; // ecx
  HRESULT PropertyBag; // edi
  IPropertyBag *v6; // [esp-10h] [ebp-64Ch]
  IPropertyBag *v7; // [esp-Ch] [ebp-648h]
  RTL_SRWLOCK *SRWLock; // [esp+Ch] [ebp-630h]
  IPropertyBag *propBag; // [esp+14h] [ebp-628h] BYREF
  WCHAR v10[260]; // [esp+18h] [ebp-624h] BYREF
  WCHAR pszName[260]; // [esp+220h] [ebp-41Ch] BYREF
  WCHAR value[262]; // [esp+428h] [ebp-214h] BYREF

  SRWLock = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  PropertyBag = CTopViewDescription::_GetPropertyBag(this, a2, 0, v3, (void **)&propBag);
  if ( PropertyBag >= 0 )
  {
    v6 = propBag;
    *((_WORD *)this + 46) = 0;
    PropertyBag = PSPropertyBag_ReadStr(v6, L"Name", (LPWSTR)this + 46, 260);
    if ( PropertyBag >= 0 )
    {
      PSPropertyBag_ReadDWORD(propBag, L"Version", (DWORD *)this + 153);
      SHLoadIndirectString((PCWSTR)this + 46, (PWSTR)this + 308, 0x104u, 0);
      PSPropertyBag_ReadDWORD(propBag, L"LogicalViewMode", (DWORD *)this + 284);
      PSPropertyBag_ReadDWORD(propBag, L"IconSize", (DWORD *)this + 285);
      PSPropertyBag_ReadDWORD(propBag, L"QueryType", (DWORD *)this + 21);
      PSPropertyBag_ReadDWORD(propBag, L"HideFileNames", (DWORD *)this + 302);
      PSPropertyBag_ReadDWORD(propBag, L"DateCategorizerInfo", (DWORD *)this + 301);
      PSPropertyBag_ReadGUID(propBag, L"ChildViewID", (GUID *)((char *)this + 68));
      if ( PSPropertyBag_ReadStr(propBag, L"GroupBy", value, 260) >= 0 )
        PSGetPropertyKeyFromName(value, (PROPERTYKEY *)((char *)this + 1144));
      v7 = propBag;
      *((_DWORD *)this + 291) = 1;
      PSPropertyBag_ReadBOOL(v7, L"GroupAscending", (BOOL *)this + 291);
      if ( PSPropertyBag_ReadStr(propBag, L"StackBy", pszName, 260) >= 0 )
        PSGetPropertyKeyFromName(pszName, (PROPERTYKEY *)((char *)this + 1184));
      if ( PSPropertyBag_ReadStr(propBag, L"PrimaryProperty", v10, 260) >= 0 )
        PSGetPropertyKeyFromName(v10, (PROPERTYKEY *)((char *)this + 1212));
      PSPropertyBag_ReadDWORD(propBag, L"PrimarySettings", (DWORD *)this + 308);
      if ( CTopViewDescription::_InitializeColumnListWithEncryptionOwners(this, a2, propBag) < 0 )
        PSPropertyBag_ReadStrAlloc(propBag, L"ColumnList", (PWSTR *)this + 292);
      PSPropertyBag_ReadStrAlloc(propBag, L"SortByList", (PWSTR *)this + 293);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return PropertyBag;
}

/*
 * XREFs of ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856
 * Callers:
 *     ?SetColumnPropertyList@CTopViewDescription@@UAGJPAUIPropertyDescriptionList@@@Z @ 0x69A5AA60 (-SetColumnPropertyList@CTopViewDescription@@UAGJPAUIPropertyDescriptionList@@@Z.c)
 *     ?SetFolderFlags@CTopViewDescription@@UAGJW4FOLDERFLAGS@@0@Z @ 0x69A5AB90 (-SetFolderFlags@CTopViewDescription@@UAGJW4FOLDERFLAGS@@0@Z.c)
 *     ?SetGroupByProperty@CTopViewDescription@@UAGJABU_tagpropertykey@@H@Z @ 0x69A5ABE0 (-SetGroupByProperty@CTopViewDescription@@UAGJABU_tagpropertykey@@H@Z.c)
 *     ?SetIconSize@CTopViewDescription@@UAGJI@Z @ 0x69A5AC60 (-SetIconSize@CTopViewDescription@@UAGJI@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z @ 0x69A5ACA0 (-SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z.c)
 *     ?SetStackByProperty@CTopViewDescription@@UAGJABU_tagpropertykey@@@Z @ 0x69A5AD50 (-SetStackByProperty@CTopViewDescription@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?SetTopViewVersion@CTopViewDescription@@UAGJI@Z @ 0x69A5ADC0 (-SetTopViewVersion@CTopViewDescription@@UAGJI@Z.c)
 *     ?SetViewMode@CTopViewDescription@@UAGJW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69A5AE00 (-SetViewMode@CTopViewDescription@@UAGJW4FOLDERLOGICALVIEWMODE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x698D93B0 (-_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ @ 0x69A5B784 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ.c)
 */

int __thiscall CTopViewDescription::_WriteBack(CTopViewDescription *this, int a2)
{
  RTL_SRWLOCK *v3; // ebx
  const struct _GUID *v4; // ecx
  int PropertyBag; // [esp+Ch] [ebp-18h]
  PWSTR v7; // [esp+10h] [ebp-14h] BYREF
  PWSTR v8; // [esp+14h] [ebp-10h] BYREF
  PWSTR ppszCanonicalName; // [esp+18h] [ebp-Ch] BYREF
  IPropertyBag *propBag; // [esp+1Ch] [ebp-8h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 16);
  if ( a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    *((_DWORD *)this + 22) = 1;
    ReleaseSRWLockExclusive(v3);
  }
  AcquireSRWLockShared(v3);
  PropertyBag = CTopViewDescription::_GetPropertyBag(this, 0, 1u, v4, (void **)&propBag);
  if ( PropertyBag >= 0 )
  {
    PSPropertyBag_WriteStr(propBag, L"Name", (LPCWSTR)this + 46);
    PSPropertyBag_WriteDWORD(propBag, L"Version", *((_DWORD *)this + 153));
    PSPropertyBag_WriteDWORD(propBag, L"LogicalViewMode", *((_DWORD *)this + 284));
    PSPropertyBag_WriteDWORD(propBag, L"IconSize", *((_DWORD *)this + 285));
    PSPropertyBag_WriteDWORD(propBag, L"QueryType", *((_DWORD *)this + 21));
    PSPropertyBag_WriteDWORD(propBag, L"HideFileNames", *((_DWORD *)this + 302));
    PSPropertyBag_WriteDWORD(propBag, L"DateCategorizerInfo", *((_DWORD *)this + 301));
    PSPropertyBag_WriteGUID(propBag, L"ChildViewID", (const GUID *)((char *)this + 68));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1144), &ppszCanonicalName) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"GroupBy", ppszCanonicalName);
      CoTaskMemFree(ppszCanonicalName);
    }
    PSPropertyBag_WriteBOOL(propBag, L"GroupAscending", *((_DWORD *)this + 291));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1184), &v8) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"StackBy", v8);
      CoTaskMemFree(v8);
    }
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1212), &v7) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"PrimaryProperty", v7);
      CoTaskMemFree(v7);
    }
    PSPropertyBag_WriteDWORD(propBag, L"PrimarySettings", *((_DWORD *)this + 308));
    PSPropertyBag_WriteStr(propBag, L"ColumnList", *((LPCWSTR *)this + 292));
    PSPropertyBag_WriteStr(propBag, L"SortByList", *((LPCWSTR *)this + 293));
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  ReleaseSRWLockShared(v3);
  CTopViewDescription::_UpdateRelatedFolderTypes((RTL_SRWLOCK *)this);
  return PropertyBag;
}

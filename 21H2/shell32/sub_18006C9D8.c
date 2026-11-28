/*
 * XREFs of sub_18006C9D8 @ 0x18006C9D8
 * Callers:
 *     sub_18006C8DC @ 0x18006C8DC (sub_18006C8DC.c)
 * Callees:
 *     sub_18006CCD0 @ 0x18006CCD0 (sub_18006CCD0.c)
 *     sub_18006CDAC @ 0x18006CDAC (sub_18006CDAC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006C9D8(__int64 a1, __int64 a2)
{
  int v4; // r9d
  HRESULT Str; // edi
  IPropertyBag *v6; // rcx
  IPropertyBag *v7; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v12[264]; // [rsp+460h] [rbp+360h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  Str = sub_18006CDAC(a1, a2, 0, v4, (__int64)&propBag);
  if ( Str >= 0 )
  {
    v6 = propBag;
    *(_WORD *)(a1 + 112) = 0;
    Str = PSPropertyBag_ReadStr(v6, L"Name", (LPWSTR)(a1 + 112), 260);
    if ( Str >= 0 )
    {
      PSPropertyBag_ReadDWORD(propBag, L"Version", (DWORD *)(a1 + 632));
      SHLoadIndirectString((PCWSTR)(a1 + 112), (PWSTR)(a1 + 636), 0x104u, 0LL);
      PSPropertyBag_ReadDWORD(propBag, L"LogicalViewMode", (DWORD *)(a1 + 1156));
      PSPropertyBag_ReadDWORD(propBag, L"IconSize", (DWORD *)(a1 + 1160));
      PSPropertyBag_ReadDWORD(propBag, L"QueryType", (DWORD *)(a1 + 104));
      PSPropertyBag_ReadDWORD(propBag, L"HideFileNames", (DWORD *)(a1 + 1248));
      PSPropertyBag_ReadDWORD(propBag, L"DateCategorizerInfo", (DWORD *)(a1 + 1244));
      PSPropertyBag_ReadGUID(propBag, L"ChildViewID", (GUID *)(a1 + 88));
      if ( PSPropertyBag_ReadStr(propBag, L"GroupBy", value, 260) >= 0 )
        PSGetPropertyKeyFromName(value, (PROPERTYKEY *)(a1 + 1164));
      v7 = propBag;
      *(_DWORD *)(a1 + 1184) = 1;
      PSPropertyBag_ReadBOOL(v7, L"GroupAscending", (BOOL *)(a1 + 1184));
      if ( PSPropertyBag_ReadStr(propBag, L"StackBy", pszName, 260) >= 0 )
        PSGetPropertyKeyFromName(pszName, (PROPERTYKEY *)(a1 + 1224));
      if ( PSPropertyBag_ReadStr(propBag, L"PrimaryProperty", v12, 260) >= 0 )
        PSGetPropertyKeyFromName(v12, (PROPERTYKEY *)(a1 + 1252));
      PSPropertyBag_ReadDWORD(propBag, L"PrimarySettings", (DWORD *)(a1 + 1272));
      if ( (int)sub_18006CCD0(a1, a2, propBag) < 0 )
        PSPropertyBag_ReadStrAlloc(propBag, L"ColumnList", (PWSTR *)(a1 + 1192));
      PSPropertyBag_ReadStrAlloc(propBag, L"SortByList", (PWSTR *)(a1 + 1200));
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return (unsigned int)Str;
}

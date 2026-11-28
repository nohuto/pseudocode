/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800EC00C
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EBC44 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     PathIsExeStub @ 0x1800307B0 (PathIsExeStub.c)
 *     ILCombine @ 0x18007C8E0 (ILCombine.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue@@@details@wil@@QEAA_NXZ @ 0x18012B5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommende.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?PathFindExtensionW@@YAPEAGPEAG@Z @ 0x1801E7DF0 (-PathFindExtensionW@@YAPEAGPEAG@Z.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  unsigned int v10; // r15d
  __int64 v11; // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  signed __int64 v13; // rbx
  unsigned int v14; // esi
  WCHAR v15; // cx
  bool v16; // zf
  WCHAR v17; // cx
  STRRET pstr; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf; // [rsp+150h] [rbp+50h] BYREF
  __int16 v22; // [rsp+152h] [rbp+52h]
  __int16 v23; // [rsp+154h] [rbp+54h]

  v10 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  v11 = *((_QWORD *)this + 14);
  if ( v11 )
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  lpVtbl = a2->lpVtbl;
  pszBuf = 0;
  v10 = -2147467259;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))lpVtbl->GetDisplayNameOf)(
         a2,
         a4,
         a8,
         &pstr) < 0 )
    return v10;
  if ( StrRetToBufW(&pstr, a4, &pszBuf, 0x824u) < 0 )
    return v10;
  v13 = (unsigned int)lstrlenW(&pszBuf);
  v14 = lstrlenW(lpString);
  if ( !(_DWORD)v13 )
    return v10;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::GetImpl'::`2'::impl) )
  {
    if ( v14 >= (unsigned int)v13 && !StrCmpNIW(&pszBuf, lpString, v13) )
    {
      if ( v14 == (_DWORD)v13 )
        goto LABEL_36;
      v17 = lpString[v13];
      if ( v17 == 47 || v17 == 92 || (_DWORD)v13 == 3 && v22 == 58 && v23 == 92 )
        goto LABEL_36;
    }
    v13 = PathFindExtensionW(&pszBuf) - &pszBuf;
    if ( !PathIsExeStub(&pszBuf)
      || (a8 & 1) != 0 && (a8 & 0x8000) == 0
      || lstrlenW(lpString) < (int)v13
      || (lpString[(int)v13] & 0xFFDF) != 0 )
    {
      return v10;
    }
    v16 = StrCmpNIW(&pszBuf, lpString, v13) == 0;
    goto LABEL_35;
  }
  if ( v14 >= (unsigned int)v13 && CompareStringOrdinal(&pszBuf, v13, lpString, v13, 1) == 2 )
  {
    if ( v14 == (_DWORD)v13 )
      goto LABEL_36;
    v15 = lpString[v13];
    if ( v15 == 47 || v15 == 92 || (_DWORD)v13 == 3 && v22 == 58 && v23 == 92 )
      goto LABEL_36;
  }
  v13 = PathFindExtensionW(&pszBuf) - &pszBuf;
  if ( PathIsExeStub(&pszBuf)
    && (a8 & 0x8001) != 1
    && lstrlenW(lpString) >= (int)v13
    && (lpString[(int)v13] & 0xFFDF) == 0 )
  {
    v16 = CompareStringOrdinal(&pszBuf, v13, lpString, v13, 1) == 2;
LABEL_35:
    if ( v16 )
    {
LABEL_36:
      v10 = 0;
      *a7 = &lpString[(unsigned int)v13];
      *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
    }
  }
  return v10;
}

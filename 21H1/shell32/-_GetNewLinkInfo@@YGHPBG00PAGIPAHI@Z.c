/*
 * XREFs of ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     _SHGetNewLinkInfoA@20 @ 0x69A75000 (_SHGetNewLinkInfoA@20.c)
 *     _SHGetNewLinkInfoW@20 @ 0x69A750E0 (_SHGetNewLinkInfoW@20.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4 (-_BuildLinkName@@YGXPAGIPBG1H@Z.c)
 *     _PathCleanupSpecEx@8 @ 0x69A7D6CF (_PathCleanupSpecEx@8.c)
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 *     ?PathStripTrailingDots@@YGXPAG@Z @ 0x69BB886F (-PathStripTrailingDots@@YGXPAG@Z.c)
 */

int __userpurge _GetNewLinkInfo@<eax>(
        const WCHAR *a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        unsigned __int16 *a3,
        char *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        char a7,
        int *a8,
        unsigned int a9)
{
  DWORD v10; // ecx
  char v11; // bl
  int v12; // edi
  LPCWSTR *v13; // eax
  unsigned __int16 *FileNameW; // eax
  int DriveNumberW; // eax
  size_t v17; // [esp-8h] [ebp-4FCh]
  size_t v18; // [esp-4h] [ebp-4F8h]
  size_t v19; // [esp-4h] [ebp-4F8h]
  UINT v20; // [esp+0h] [ebp-4F4h]
  WCHAR *v21; // [esp+0h] [ebp-4F4h]
  unsigned int *v22; // [esp+4h] [ebp-4F0h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-4F0h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-4F0h]
  unsigned __int16 *p_cb; // [esp+18h] [ebp-4DCh] BYREF
  const ITEMIDLIST *v27; // [esp+1Ch] [ebp-4D8h] BYREF
  WCHAR v28[4]; // [esp+20h] [ebp-4D4h] BYREF
  unsigned __int16 v29[2]; // [esp+28h] [ebp-4CCh] BYREF
  WCHAR pszPath[344]; // [esp+2Ch] [ebp-4C8h] BYREF
  unsigned __int16 *v31; // [esp+2DCh] [ebp-218h] BYREF
  WCHAR pszUniqueName[262]; // [esp+2E0h] [ebp-214h] BYREF

  *(_WORD *)a4 = 0;
  *(_DWORD *)a6 = 0;
  LODWORD(v18) = 692;
  p_cb = &a2->mkid.cb;
  memset(v28, 0, v18);
  v11 = a7;
  *(_DWORD *)v29 = 1614872576;
  v27 = (a7 & 1) != 0 ? a2 : 0;
  if ( !v27 )
  {
    if ( (unsigned int)SHGetFileInfoW(v28, v10, (SHFILEINFOW *)0x20A00, v20, (UINT)v22) )
      goto LABEL_6;
    return 0;
  }
  if ( SHGetNameAndFlagsW(
         (a7 & 0x10) != 0 ? (IBindCtx_vtbl *)0x8001 : 0,
         (a7 & 1) != 0 ? a2 : 0,
         pszPath,
         0x104u,
         v29,
         v20,
         v22) < 0 )
    return 0;
  if ( (a7 & 0x10) != 0 )
    PathRemoveExtensionW(pszPath);
LABEL_6:
  if ( a3 && StringCchCopyW(260, (char *)pszPath, a3, HIDWORD(v19), v23) < 0 || PathCleanupSpecEx(a1, pszPath) < 0 )
    return 0;
  v12 = 1;
  if ( (*(_DWORD *)v29 & 0x40000000) != 0 )
  {
    LODWORD(v19) = 520;
    memset(pszUniqueName, 0, v19);
    if ( v27 )
    {
      v31 = 0;
      pszUniqueName[0] = 0;
      v13 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v31);
      if ( SHGetPathFromIDListAlloc(v27, v13, 2) >= 0 )
        StringCchCopyW(260, (char *)pszUniqueName, v31, HIDWORD(v19), v23);
      if ( v31 )
      {
        v27 = (const ITEMIDLIST *)v31;
        p_cb = (unsigned __int16 *)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&p_cb, &v27);
      }
    }
    else
    {
      StringCchCopyW(260, (char *)pszUniqueName, p_cb, HIDWORD(v19), v23);
    }
    if ( (*(_DWORD *)v29 & 0x10000) != 0 )
    {
      if ( (*(_DWORD *)v29 & 0x400000) != 0 )
      {
        v11 = a7 & 0xF7;
        *(_DWORD *)a6 = 1;
        FileNameW = PathFindFileNameW(pszUniqueName);
        if ( StringCchCopyW(260, (char *)pszPath, FileNameW, HIDWORD(v19), v23) < 0 )
          return 0;
      }
    }
    else if ( PathIsRootW(pszUniqueName) )
    {
      if ( !PathIsUNCW(pszUniqueName) && PathGetDriveNumberW(pszUniqueName) != -1 )
      {
        DriveNumberW = PathGetDriveNumberW(pszUniqueName);
        if ( DriveType(DriveNumberW) == 5 )
          LoadStringW(g_hinst, 0x2465u, pszPath, 260);
      }
    }
  }
  if ( *(_DWORD *)a6 )
    StringCchCopyW(260, a4, pszPath, HIDWORD(v19), v23);
  else
    _BuildLinkName(
      260,
      a4,
      (va_list)1,
      pszPath,
      (unsigned int)a1,
      (const unsigned __int16 *)(v11 & 2),
      (const unsigned __int16 *)HIDWORD(v19),
      (int)v23);
  if ( (v11 & 8) != 0 )
  {
    HIDWORD(v17) = L".";
LABEL_32:
    LODWORD(v17) = 260;
    PathCchRenameExtension((PWSTR)a4, v17, v21);
    goto LABEL_33;
  }
  if ( (v11 & 0x20) != 0 )
  {
    HIDWORD(v17) = L".url";
    goto LABEL_32;
  }
LABEL_33:
  if ( (v11 & 4) == 0 )
  {
    if ( PathYetAnotherMakeUniqueName(pszUniqueName, a1, (PCWSTR)a4, (PCWSTR)a4) )
    {
      p_cb = (unsigned __int16 *)(StringCchCopyW(260, a4, pszUniqueName, (unsigned int)v21, v24) >= 0);
      v12 = (int)p_cb;
    }
  }
  PathStripTrailingDots(v21);
  return v12;
}

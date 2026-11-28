/*
 * XREFs of _TryMakeUniqueName@24 @ 0x69A7E18A
 * Callers:
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     ?close_reset@?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_STORAGE_DEVICE_DESCRIPTOR@@@Z @ 0x69A742C3 (-close_reset@-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU.c)
 *     _PathFileExistsForUniqueName@4 @ 0x69A7D740 (_PathFileExistsForUniqueName@4.c)
 *     _PathMakeUniqueNameEx@28 @ 0x69A7DC41 (_PathMakeUniqueNameEx@28.c)
 */

int __fastcall TryMakeUniqueName(unsigned __int16 *a1, WCHAR *a2, PCWSTR pszStart, int a4, int *a5, _DWORD *a6)
{
  PWSTR v6; // esi
  unsigned int v8; // ecx
  unsigned __int16 *v9; // edx
  unsigned __int16 *v10; // ebx
  int v12; // edx
  _WORD *v13; // ebx
  int v14; // edx
  char *v16; // ebx
  int v17; // edi
  WCHAR *v18; // edi
  const WCHAR *v19; // eax
  LPWSTR v20; // eax
  WCHAR v21; // cx
  int v22; // edi
  const WCHAR *v23; // eax
  size_t *v25; // [esp+0h] [ebp-80h]
  const char *v26; // [esp+4h] [ebp-7Ch]
  int v27; // [esp+8h] [ebp-78h]
  WCHAR *v28; // [esp+10h] [ebp-70h] BYREF
  unsigned __int16 *v29; // [esp+14h] [ebp-6Ch]
  unsigned int cchPath; // [esp+18h] [ebp-68h]
  unsigned __int16 *cchPath_4; // [esp+1Ch] [ebp-64h]
  _DWORD *v32; // [esp+20h] [ebp-60h] BYREF
  char *v33; // [esp+24h] [ebp-5Ch] BYREF
  unsigned int v34; // [esp+28h] [ebp-58h] BYREF
  PWSTR pszPath; // [esp+2Ch] [ebp-54h] BYREF
  PWSTR ppszEnd; // [esp+30h] [ebp-50h] BYREF
  PWSTR v37; // [esp+34h] [ebp-4Ch] BYREF
  WCHAR Buffer[34]; // [esp+38h] [ebp-48h] BYREF

  v6 = 0;
  v32 = a6;
  v28 = a2;
  *a6 = 0;
  v29 = a1;
  cchPath_4 = (unsigned __int16 *)pszStart;
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
    v8 = wcslen(Buffer);
  else
    v8 = 3;
  v9 = a1;
  v10 = a1 + 1;
  while ( *v9++ )
    ;
  v12 = (char *)v9 - (char *)v10;
  v13 = pszStart;
  v14 = v12 >> 1;
  pszPath = (PWSTR)(pszStart + 1);
  while ( *v13++ )
    ;
  cchPath = v8 + 7 + v13 - pszPath + v14;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    0,
    cchPath - 1);
  v16 = (char *)pszPath;
  if ( !pszPath )
  {
    v17 = -2147024882;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\path.cpp",
      (void *)v17,
      (unsigned int)v25,
      v26,
      v27);
    v6 = pszPath;
    goto LABEL_33;
  }
  v18 = StrChrW(pszStart, 0x28u);
  if ( !v18 )
    goto LABEL_21;
  do
  {
    if ( *CharNextW(v18) == 41 )
      break;
    v19 = CharNextW(v18);
    v18 = StrChrW(v19, 0x28u);
  }
  while ( v18 );
  v37 = v18;
  if ( v18 )
  {
    v20 = CharPrevW(cchPath_4, v18);
    v21 = *v20;
    v34 = *v20;
    if ( v21 == 32 )
      v37 = v20;
    v17 = StringCchCopyW(cchPath, v16, v29, (unsigned int)v25, (const unsigned __int16 *)v26);
    if ( v17 < 0 )
      goto LABEL_28;
    v17 = PathCchAddBackslashEx((PWSTR)v16, __PAIR64__(&v33, cchPath), &ppszEnd, v25);
    if ( v17 < 0 )
      goto LABEL_28;
    v17 = StringCchCopyW((int)ppszEnd, v33, cchPath_4, (unsigned int)v25, (const unsigned __int16 *)v26);
    if ( v17 < 0 )
      goto LABEL_28;
    v22 = v37 - cchPath_4;
    ppszEnd = (PWSTR)((char *)ppszEnd - v22);
    v33 += 2 * v22;
    v17 = StringCchCopyW(
            (int)ppszEnd,
            v33,
            &v37[((_WORD)v34 == 32) + 2],
            (unsigned int)v25,
            (const unsigned __int16 *)v26);
    if ( v17 < 0 )
      goto LABEL_28;
  }
  else
  {
LABEL_21:
    v23 = StrChrW(cchPath_4, 0x2Fu);
    if ( v23 )
    {
      ppszEnd = CharNextW(v23);
      v17 = StringCchCopyW(cchPath, v16, v29, (unsigned int)v25, (const unsigned __int16 *)v26);
      if ( v17 < 0 )
        goto LABEL_28;
      v17 = PathCchAddBackslashEx((PWSTR)v16, __PAIR64__(&v34, cchPath), &v37, v25);
      if ( v17 < 0 )
        goto LABEL_28;
      v17 = StringCchCopyExW(
              (int)v37,
              (const wchar_t *)v34,
              cchPath_4,
              &v34,
              (const unsigned __int16 *)&v37,
              0,
              (unsigned int *)v25,
              (unsigned int)v26);
      if ( v17 < 0 )
        goto LABEL_28;
      v17 = StringCchCopyW((int)v37, (char *)v34, ppszEnd, (unsigned int)v25, (const unsigned __int16 *)v26);
      if ( v17 < 0 )
        goto LABEL_28;
    }
    else
    {
      v17 = PathCchCombineEx((PWSTR)v16, __PAIR64__((unsigned int)v29, cchPath), cchPath_4, (PCWSTR)1, (ULONG)v25);
      if ( v17 < 0 )
        goto LABEL_28;
    }
  }
  if ( PathFileExistsForUniqueName((const WCHAR *)v16)
    && !PathMakeUniqueNameEx((WCHAR *)v16, cchPath, v28, cchPath_4, v29, a4, a5) )
  {
    wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>::close_reset(v16);
    v16 = 0;
  }
  v17 = 0;
  *v32 = v16;
LABEL_33:
  if ( v6 )
  {
    v28 = (WCHAR *)LocalFree;
    v32 = v6;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v32);
  }
  return v17;
}

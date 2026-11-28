/*
 * XREFs of ResolveLocaleName @ 0x180012F30
 * Callers:
 *     <none>
 * Callees:
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x18000FA98 (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     RemoveScriptFromLocaleName @ 0x18001310C (RemoveScriptFromLocaleName.c)
 *     ResolveLocaleHashNode @ 0x1800131A0 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x180013310 (StringCchCopyExW.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180013400 (GetHashNodeIfNamedLocaleExists.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001C960 (GetSystemLocaleHashNode.c)
 *     StringCchLengthW @ 0x1800333B8 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // r14
  int v6; // r10d
  const wchar_t *v7; // r9
  LPCWSTR v8; // r8
  WCHAR v9; // ax
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  int v12; // ecx
  bool v13; // zf
  __int64 v14; // rax
  __int64 SystemLocaleHashNode; // rax
  __int64 v17; // r9
  const wchar_t *v18; // rdx
  wchar_t v19; // cx
  unsigned __int64 v20; // rax
  __int64 v21; // r10
  DWORD v22; // ecx
  wchar_t *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  wchar_t v26; // ax
  wchar_t *v27; // rax
  __int64 v28; // rax
  wchar_t *HyphenOrUnderscore; // rdi
  __int64 v30; // rcx
  signed __int64 v31; // r8
  wchar_t *v32; // rdx
  __int64 v33; // r9
  wchar_t v34; // ax
  wchar_t *v35; // rax
  __int64 v36; // rax
  wchar_t *v37; // rbx
  __int64 v38; // rdx
  __int64 HashNodeIfNamedLocaleExists; // rax
  size_t *v40; // [rsp+20h] [rbp-E0h]
  DWORD v41; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v43[88]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v44[88]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd[0] = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    while ( 1 )
    {
      v9 = *v8;
      if ( !*v8 )
        break;
      v10 = *v7;
      if ( !*v7 )
        goto LABEL_25;
      v11 = *v8 | 0x20;
      if ( (unsigned __int16)(v9 - 65) > 0x19u )
        v11 = *v8;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 |= 0x20u;
      if ( v11 == 95 )
        v11 = 45;
      if ( v10 == 95 )
        v10 = 45;
      v12 = v11 - v10;
      if ( v12 )
        goto LABEL_14;
      --v6;
      ++v8;
      ++v7;
      if ( v6 <= 0 )
      {
        v9 = *v8;
LABEL_25:
        if ( v9 )
        {
          v12 = 1;
LABEL_14:
          v13 = v12 == 0;
          goto LABEL_15;
        }
        break;
      }
    }
    v13 = *v7 == 0;
LABEL_15:
    if ( v13 )
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode();
    }
    else
    {
      v14 = ResolveLocaleHashNode(lpNameToResolve);
      if ( !v14 )
        goto LABEL_36;
      SystemLocaleHashNode = *(_QWORD *)(v14 + 96);
    }
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( *(_DWORD *)SystemLocaleHashNode == 1034 )
  {
    v17 = 0LL;
    v18 = L"es-ES";
    while ( 1 )
    {
      v19 = *v18;
      if ( !*v18 )
        break;
      v20 = v19;
      if ( (unsigned __int16)(v19 - 45) <= 0x32u
        && (v21 = 0x43FFFFFF01FF9LL, LOWORD(v20) = v19 - 45, _bittest64(&v21, v20))
        || (unsigned __int16)(v19 - 97) <= 0x19u )
      {
        ++v18;
        if ( (unsigned __int64)++v17 < 0x55 )
          continue;
      }
      goto LABEL_36;
    }
    v23 = v44;
    v24 = 85LL;
    v25 = 0LL;
    do
    {
      if ( v24 == -2147483561 )
        break;
      v26 = *(wchar_t *)((char *)v23 + (char *)L"es-ES" - (char *)v44);
      if ( !v26 )
        break;
      *v23 = v26;
      ++v25;
      ++v23;
      --v24;
    }
    while ( v24 );
    v27 = v23 - 1;
    if ( v24 )
      v27 = v23;
    *v27 = 0;
    v28 = v25 - 1;
    if ( v24 )
      v28 = v25;
    HyphenOrUnderscore = &v44[v28];
    if ( !v24 )
      goto LABEL_36;
    v30 = 85LL;
    v31 = (char *)L"es-ES" - (char *)v43;
    v32 = v43;
    v33 = 0LL;
    do
    {
      if ( v30 == -2147483561 )
        break;
      v34 = *(wchar_t *)((char *)v32 + v31);
      if ( !v34 )
        break;
      *v32 = v34;
      ++v33;
      ++v32;
      --v30;
    }
    while ( v30 );
    v35 = v32 - 1;
    if ( v30 )
      v35 = v32;
    *v35 = 0;
    if ( !v30 )
      goto LABEL_36;
    v36 = RemoveScriptFromLocaleName(v43, &v43[v33], v31);
    v37 = v43;
    if ( v36 != v38 )
      v37 = (wchar_t *)v36;
    while ( HyphenOrUnderscore > v44 )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(v44);
      if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0) && v37 > v43 )
        HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(v43);
      if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
        goto LABEL_66;
      HyphenOrUnderscore = StripLocaleNameFromLastHyphenOrUnderscore((unsigned __int64)v44, HyphenOrUnderscore);
      v37 = StripLocaleNameFromLastHyphenOrUnderscore((unsigned __int64)v43, v37);
    }
    HashNodeIfNamedLocaleExists = gpInvLocHashN;
LABEL_66:
    if ( !HashNodeIfNamedLocaleExists )
      goto LABEL_36;
    SystemLocaleHashNode = *(_QWORD *)(HashNodeIfNamedLocaleExists + 96);
  }
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), ppszDestEnd, v40, v41) >= 0 )
      return ppszDestEnd[0] - lpLocaleName + 1;
    v22 = 122;
    goto LABEL_37;
  }
  if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, (size_t *)ppszDestEnd) < 0 )
  {
LABEL_36:
    v22 = 87;
LABEL_37:
    SetLastError_0(v22);
    return 0;
  }
  return LODWORD(ppszDestEnd[0]) + 1;
}

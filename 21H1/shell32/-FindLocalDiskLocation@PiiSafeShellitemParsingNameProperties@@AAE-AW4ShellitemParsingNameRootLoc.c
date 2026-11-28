/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE?AW4ShellitemParsingNameRootLoc@@ABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@AAE@Z @ 0x6990C50D
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow @ 0x6990C4B3 (details--safemake_cotaskmem_string_nothrow.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AAEEPBG_N@Z @ 0x6990C4CC (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AAEEPBG_N@Z.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QAEPBVPiiSafeKnownFolder@@QBG@Z @ 0x6990C6AA (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QAEPBVPiiSafeKnownFolder@@QBG@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x6990C87B (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

char __stdcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(const WCHAR *a1, char *a2)
{
  _BYTE *v2; // edi
  PiiSafeKnownFolderList *v3; // eax
  PiiSafeShellitemParsingNameProperties *v5; // ecx
  const struct PiiSafeKnownFolder *v6; // esi
  char v7; // al
  char v8; // bl
  LPCWSTR v9; // ecx
  const WCHAR *v11; // esi
  char v12; // bh
  const wchar_t **v13; // edi
  const WCHAR *v14; // [esp+10h] [ebp-78h] BYREF
  LPCWCH lpString1; // [esp+14h] [ebp-74h] BYREF
  const wchar_t *v16; // [esp+18h] [ebp-70h] BYREF
  __int16 v17; // [esp+1Ch] [ebp-6Ch]
  const wchar_t *v18; // [esp+20h] [ebp-68h]
  __int16 v19; // [esp+24h] [ebp-64h]
  const wchar_t *v20; // [esp+28h] [ebp-60h]
  __int16 v21; // [esp+2Ch] [ebp-5Ch]
  const wchar_t *v22; // [esp+30h] [ebp-58h]
  __int16 v23; // [esp+34h] [ebp-54h]
  const wchar_t *v24; // [esp+38h] [ebp-50h]
  __int16 v25; // [esp+3Ch] [ebp-4Ch]
  const wchar_t *v26; // [esp+40h] [ebp-48h]
  __int16 v27; // [esp+44h] [ebp-44h]
  const wchar_t *v28; // [esp+48h] [ebp-40h]
  __int16 v29; // [esp+4Ch] [ebp-3Ch]
  const wchar_t *v30; // [esp+50h] [ebp-38h]
  __int16 v31; // [esp+54h] [ebp-34h]
  const wchar_t *v32; // [esp+58h] [ebp-30h]
  __int16 v33; // [esp+5Ch] [ebp-2Ch]
  const wchar_t *v34; // [esp+60h] [ebp-28h]
  __int16 v35; // [esp+64h] [ebp-24h]
  const wchar_t *v36; // [esp+68h] [ebp-20h]
  __int16 v37; // [esp+6Ch] [ebp-1Ch]
  const wchar_t *v38; // [esp+70h] [ebp-18h]
  __int16 v39; // [esp+74h] [ebp-14h]
  const wchar_t *v40; // [esp+78h] [ebp-10h]
  __int16 v41; // [esp+7Ch] [ebp-Ch]
  char v42; // [esp+80h] [ebp-8h] BYREF

  v2 = a2;
  v14 = (const WCHAR *)a2;
  lpString1 = a1;
  *a2 = 0;
  v3 = (PiiSafeKnownFolderList *)wil::details::static_lazy<PiiSafeKnownFolderList>::get(_lambda_c5eb69b67a1ed6b4435c2191597a4dcd_::_lambda_invoker_cdecl_);
  if ( !v3 )
    return 0;
  v6 = PiiSafeKnownFolderList::ReturnMatchingKnownFolder(v3, *(const unsigned __int16 *const *)a1);
  if ( !v6 )
    return 1;
  v7 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v5, *(LPCWSTR *)v6, 0);
  v8 = v7;
  if ( *((_BYTE *)v6 + 4) == 11 )
  {
    v9 = *(LPCWSTR *)v6;
    while ( *v9++ )
      ;
    details::safemake_cotaskmem_string_nothrow(
      &lpString1,
      *(_DWORD *)lpString1 + 2 * (((int)v9 - *(_DWORD *)v6 - 2) >> 1));
    v11 = lpString1;
    v12 = 11;
    if ( lpString1 )
    {
      v16 = L"\\Desktop";
      v13 = &v16;
      v17 = 3073;
      v18 = L"\\Downloads";
      v19 = 3585;
      v20 = L"\\Documents";
      v21 = 3329;
      v22 = L"\\Pictures\\Camera Roll";
      v23 = 3842;
      v24 = L"\\Pictures\\Screenshots";
      v25 = 5122;
      v26 = L"\\Pictures";
      v27 = 4097;
      v28 = L"\\Videos";
      v29 = 4609;
      v30 = L"\\Music";
      v31 = 4353;
      v32 = L"\\3D Objects";
      v33 = 4865;
      v34 = L"\\Onedrive -";
      v35 = 17921;
      v36 = L"\\Google Drive";
      v37 = 23041;
      v38 = L"\\Dropbox";
      v39 = 20481;
      v40 = L"\\Sharepoint";
      v41 = 25601;
      while ( PathComparePaths(*v13, v11) == 1 )
      {
        v13 += 2;
        if ( v13 == (const wchar_t **)&v42 )
          goto LABEL_15;
      }
      v8 += *((_BYTE *)v13 + 4);
      v12 = *((_BYTE *)v13 + 5);
LABEL_15:
      v2 = v14;
    }
    *v2 = v8;
    if ( v11 )
    {
      lpString1 = (LPCWCH)CoTaskMemFree;
      v14 = v11;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&lpString1, &v14);
    }
    return v12;
  }
  else
  {
    *a2 = v7;
    return *((_BYTE *)v6 + 4);
  }
}

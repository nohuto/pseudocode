/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     _GetVolumeFlags@12 @ 0x69AAD384 (_GetVolumeFlags@12.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z @ 0x69B80BF8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 */

int __thiscall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  BOOL v2; // edi
  BOOL v3; // esi
  _DWORD *v4; // eax
  DWORD FileAttributesW; // eax
  DWORD v6; // ecx
  unsigned int *v7; // eax
  _DWORD *v8; // eax
  char v9; // cl
  int v10; // eax
  size_t v12; // [esp-10h] [ebp-70Ch]
  DWORD v13; // [esp-8h] [ebp-704h]
  size_t v14; // [esp-4h] [ebp-700h]
  UINT v15; // [esp+0h] [ebp-6FCh]
  const unsigned __int16 *v16; // [esp+4h] [ebp-6F8h]
  unsigned int v17; // [esp+10h] [ebp-6ECh]
  unsigned int v18; // [esp+14h] [ebp-6E8h]
  unsigned int v19; // [esp+18h] [ebp-6E4h] BYREF
  int v20; // [esp+1Ch] [ebp-6E0h]
  int v21; // [esp+20h] [ebp-6DCh] BYREF
  WCHAR pszPath[266]; // [esp+24h] [ebp-6D8h] BYREF
  WCHAR String2[80]; // [esp+238h] [ebp-4C4h] BYREF
  LPCWSTR lpFileName; // [esp+2D8h] [ebp-424h] BYREF
  WCHAR String1[260]; // [esp+2DCh] [ebp-420h] BYREF
  WCHAR v26[266]; // [esp+4E4h] [ebp-218h] BYREF
  int v27; // [esp+6F8h] [ebp-4h]

  v2 = 0;
  lpFileName = 0;
  v27 = 0;
  LODWORD(v14) = 520;
  memset(String1, 0, v14);
  LODWORD(v12) = 520;
  memset(v26, 0, v12);
  v17 = 0;
  v19 = -1;
  v20 = -1;
  v18 = 0;
  v3 = 1;
  v21 = 1;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpFileName);
  if ( HIDA_FillFindData((int)v4, 0, 0) )
  {
    do
    {
      FileAttributesW = GetFileAttributesW(lpFileName);
      v19 &= FileAttributesW;
      v17 |= FileAttributesW;
      if ( !v2 )
      {
        v13 = v6;
        v7 = (unsigned int *)GlobalLock(*(HGLOBAL *)(*((_DWORD *)this + 317) + 628));
        IDA_GetChildIDListPtr(v7, v18);
        SHGetFileInfoW(pszPath, v13, (SHFILEINFOW *)0x408, v15, (UINT)v16);
        if ( String1[0] )
          v2 = lstrcmpW(String1, String2) != 0;
        else
          StringCchCopyW(260, (char *)String1, String2, v15, v16);
      }
      v20 &= GetVolumeFlags((unsigned __int16 *)lpFileName, (LPWSTR)this + 584, 0x30u);
      if ( v3 )
      {
        PathRemoveFileSpecW((LPWSTR)lpFileName);
        if ( v26[0] )
          v3 = lstrcmpiW(v26, lpFileName) == 0;
        else
          StringCchCopyW(260, (char *)v26, (unsigned __int16 *)lpFileName, v15, v16);
      }
      ++v18;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpFileName);
    }
    while ( HIDA_FillFindData((int)v8, 0, 0) );
    v21 = v3;
  }
  v9 = v20;
  if ( (v20 & 0x20000) != 0 )
  {
    v10 = SHRestrictionLookup(
            1073741877,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber);
    v9 = v20;
    if ( !v10 )
      *((_BYTE *)this + 28) = 1;
  }
  if ( (v9 & 0x10) != 0 )
    *(_DWORD *)(*((_DWORD *)this + 317) + 644) = 1;
  if ( (v9 & 0x40) != 0 )
    *((_DWORD *)this + 8) = 1;
  if ( (v17 & 0x10) != 0 )
    *((_DWORD *)this + 319) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v19, v17);
  qmemcpy((char *)this + 1308, (char *)this + 1280, 0x1Cu);
  if ( v21 )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (int *)this + 5,
      (int)v26);
  CFilePropSheetPage::_UpdateSizeField(this, 0);
  v27 = -1;
  if ( lpFileName )
  {
    v21 = (int)lpFileName;
    v19 = (unsigned int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v21);
  }
  return 1;
}

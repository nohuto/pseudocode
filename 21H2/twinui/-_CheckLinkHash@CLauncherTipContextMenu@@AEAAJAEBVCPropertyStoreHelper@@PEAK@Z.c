/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802A59E0
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18029F6A4 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800324D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003FCD4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180086198 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801369B0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801875D0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1801B047C (McTemplateU0qz_EventWriteTransfer.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18029C564 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     EncodeRelativePath @ 0x1803FB4F8 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  signed int As; // edi
  const WCHAR *v6; // rax
  char *v7; // rsi
  int v8; // eax
  signed int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdx
  void *v15; // rcx
  unsigned __int16 *v16; // rbx
  __int64 v17; // rcx
  unsigned __int16 *i; // rax
  __int64 v19; // rdx
  char *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r9
  signed __int64 v23; // rdx
  __int16 v24; // ax
  char *v25; // rax
  int v26; // r14d
  size_t v27; // rax
  WCHAR *v28; // rax
  BYTE *v29; // rsi
  __int64 v30; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  char *v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  ULONG v38; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  PROPERTYKEY v42; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v43; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-38h]
  __int64 v45; // [rsp+D0h] [rbp-30h]
  GUID v46; // [rsp+D8h] [rbp-28h]
  GUID v47; // [rsp+E8h] [rbp-18h]
  GUID v48; // [rsp+F8h] [rbp-8h]
  unsigned __int16 v49[264]; // [rsp+110h] [rbp+10h] BYREF

  v42.pid = 2;
  v42.fmtid = (GUID)PKEY_Winx_Hash;
  *a3 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64 *)a2, (__int128 *)&v42, &v38);
  v40 = 0LL;
  v41 = 0LL;
  v6 = 0LL;
  v39 = 0LL;
  if ( As >= 0 )
  {
    v42 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
    v40 = -1LL;
    v41 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           a2,
           (__int128 *)&v42,
           (unsigned __int16 **)&v39);
    v6 = v39;
  }
  v35 = 0LL;
  v7 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( As >= 0 )
  {
    v46 = FOLDERID_ProgramFiles;
    v47 = FOLDERID_System;
    v48 = FOLDERID_Windows;
    EncodeRelativePath(v49, v6);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v35,
           (__int64)v49,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v35;
    As = v8;
    if ( v8 >= 0 && (!v35 || !*(_WORD *)v35) )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)&v35,
             (__int64 *)&v39);
      v7 = v35;
      As = v9;
    }
  }
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( As >= 0 )
  {
    v42 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
    v44 = -1LL;
    v45 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v42, &v43);
    if ( As == -2147023728 )
      As = 0;
    if ( As >= 0 )
    {
      if ( v43 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v43[v10] );
      }
      else
      {
        v10 = 0LL;
      }
      if ( v36 == -1 )
      {
        if ( v7 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( *(_WORD *)&v7[2 * v11] );
          v36 = v11;
        }
        else
        {
          v36 = 0LL;
        }
      }
      v12 = -1LL;
      do
        ++v12;
      while ( v39[v12] );
      lpSrcStr = 0LL;
      v13 = v36 + v12 + v10 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, 0LL, v13, (__int64)lpDestStr, (void **)&lpSrcStr);
      CoTaskMemFree(0LL);
      v16 = (unsigned __int16 *)lpSrcStr;
      if ( As >= 0 )
      {
        if ( v7 && *(_WORD *)v7 )
          As = StringCchCopyW((char *)lpSrcStr, v13, v7);
        if ( As >= 0 )
        {
          if ( v43 )
            As = StringCchCatW(v16, v13, (size_t *)v43);
          if ( As >= 0 )
          {
            As = 0;
            if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
              As = -2147024809;
            if ( As < 0 )
              goto LABEL_41;
            v17 = v13;
            for ( i = v16; v17; --v17 )
            {
              if ( !*i )
                break;
              ++i;
            }
            As = v17 == 0 ? 0x80070057 : 0;
            if ( v17 )
              v19 = v13 - v17;
            else
LABEL_41:
              v19 = 0LL;
            if ( As >= 0 )
            {
              v20 = (char *)&v16[v19];
              v21 = v13 - v19;
              if ( v13 != v19 )
              {
                v22 = 2147483646LL;
                v23 = (char *)L"Do not prehash links.  This should only be done by the user." - v20;
                do
                {
                  if ( !v22 )
                    break;
                  v24 = *(_WORD *)&v20[v23];
                  if ( !v24 )
                    break;
                  *(_WORD *)v20 = v24;
                  --v22;
                  v20 += 2;
                  --v21;
                }
                while ( v21 );
              }
              v25 = v20 - 2;
              if ( v21 )
                v25 = v20;
              As = v21 == 0 ? 0x8007007A : 0;
              *(_WORD *)v25 = 0;
            }
          }
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( As >= 0 )
      {
        lpSrcStr = 0LL;
        As = StringCchLengthW(v16, v13, (unsigned __int64 *)&lpSrcStr);
        if ( As >= 0 )
        {
          v26 = (int)lpSrcStr;
          v27 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
            v27 = -1LL;
          v28 = (WCHAR *)operator new[](v27, (const struct std::nothrow_t *)&std::nothrow);
          v29 = (BYTE *)v28;
          if ( v28 )
          {
            if ( LCMapStringEx((LPCWSTR)&word_1804A34A3[1], 0x100u, (LPCWSTR)v16, v26 + 1, v28, v26 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v29, 2 * v26, pbHash, 4u);
            }
            operator delete[](v29);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0qz_EventWriteTransfer(v30, &LauncherTip_ContextMenuHash_Info, *(int *)pbHash, v16);
              if ( v38 == *(_DWORD *)pbHash )
              {
                As = 0;
                *a3 = v38;
              }
              else
              {
                As = -2147467259;
              }
            }
          }
          else
          {
            As = -2147024882;
          }
        }
      }
      CoTaskMemFree(v16);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  return (unsigned int)As;
}

/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A30B5 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x101FEF07 (_McTemplateU0qz_EventWriteTransfer@16.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x102B8E7A (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     _EncodeRelativePath@20 @ 0x103CE9B3 (_EncodeRelativePath@20.c)
 */

int __thiscall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  int As; // edi
  PWSTR v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  PWSTR v8; // ecx
  int v10; // ecx
  int v11; // ebx
  int v12; // ecx
  char *v13; // esi
  char *v14; // edi
  BYTE *v15; // ebx
  signed int LastError; // eax
  bool v17; // sf
  int v19[5]; // [esp-18h] [ebp-298h] BYREF
  LPARAM v20; // [esp-4h] [ebp-284h]
  unsigned __int16 *v21; // [esp+4h] [ebp-27Ch]
  unsigned int *v22; // [esp+Ch] [ebp-274h]
  ULONG pulRet; // [esp+10h] [ebp-270h] BYREF
  PWSTR ppszOut; // [esp+14h] [ebp-26Ch] BYREF
  int v25; // [esp+18h] [ebp-268h]
  int v26; // [esp+1Ch] [ebp-264h]
  PWSTR v27; // [esp+20h] [ebp-260h] BYREF
  int v28; // [esp+24h] [ebp-25Ch]
  int v29; // [esp+28h] [ebp-258h]
  unsigned __int16 *v30; // [esp+2Ch] [ebp-254h] BYREF
  unsigned int v31; // [esp+30h] [ebp-250h]
  int v32; // [esp+34h] [ebp-24Ch]
  BYTE pbHash[4]; // [esp+38h] [ebp-248h] BYREF
  LPCWSTR lpSrcStr; // [esp+3Ch] [ebp-244h] BYREF
  GUID v35[3]; // [esp+40h] [ebp-240h] BYREF
  unsigned __int16 v36[262]; // [esp+70h] [ebp-210h] BYREF

  *a3 = 0;
  v22 = a3;
  *(_DWORD *)pbHash = a2;
  qmemcpy(v19, PKEY_Winx_Hash, sizeof(v19));
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
         (int *)a2,
         v19[0],
         v19[1],
         v19[2],
         v19[3],
         v19[4],
         &pulRet);
  v25 = 0;
  v4 = 0;
  ppszOut = 0;
  v26 = 0;
  if ( As >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
    v25 = -1;
    v26 = -1;
    qmemcpy(v19, &PKEY_Link_TargetParsingPath, sizeof(v19));
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           (int *)a2,
           v19[0],
           v19[1],
           v19[2],
           v19[3],
           v19[4],
           &ppszOut);
    v4 = ppszOut;
  }
  v30 = 0;
  v5 = 0;
  v31 = 0;
  v32 = 0;
  if ( As >= 0 )
  {
    v35[0] = FOLDERID_ProgramFiles;
    v35[1] = FOLDERID_System;
    v35[2] = FOLDERID_Windows;
    EncodeRelativePath(v36, v35, 0, v4);
    As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v30,
           v36,
           0xFFFFFFFF);
    if ( As >= 0 && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v30) )
      As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             &v30,
             (int)&ppszOut);
    v5 = v31;
  }
  v27 = 0;
  v28 = 0;
  v29 = 0;
  if ( As >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
    v28 = -1;
    v29 = -1;
    qmemcpy(v19, &PKEY_Link_Arguments, sizeof(v19));
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           *(int **)pbHash,
           v19[0],
           v19[1],
           v19[2],
           v19[3],
           v19[4],
           &v27);
    As = v6 != -2147023728 ? v6 : 0;
    if ( As >= 0 )
    {
      v7 = wcslen((const unsigned __int16 *)ppszOut);
      v8 = v27;
      if ( v27 )
      {
        while ( *v8++ )
          ;
        v10 = v8 - (v27 + 1);
      }
      else
      {
        v10 = 0;
      }
      if ( v5 == -1 )
      {
        if ( v30 )
          v5 = wcslen(v30);
        else
          v5 = 0;
        v31 = v5;
      }
      lpSrcStr = 0;
      v11 = v5 + v10 + v7 + 61;
      CoTaskMemFree(0);
      As = _AllocStringWorker<CTCoAllocPolicy>(0, v11, v12, (unsigned __int16 **)&lpSrcStr);
      CoTaskMemFree(0);
      v13 = (char *)lpSrcStr;
      if ( As >= 0 )
      {
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v30) )
          As = StringCchCopyW(v11, v13, v30, HIDWORD(v20), v21);
        if ( As >= 0 )
        {
          if ( v27 )
            As = StringCchCatW(v11, (unsigned __int16 *)v27, HIDWORD(v20), v21);
          if ( As >= 0 )
            As = StringCchCatW(v11, L"Do not prehash links.  This should only be done by the user.", HIDWORD(v20), v21);
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( As >= 0 )
      {
        lpSrcStr = 0;
        As = StringCchLengthW((const unsigned __int16 *)&lpSrcStr, HIDWORD(v20), (unsigned int *)v21);
        if ( As >= 0 )
        {
          LODWORD(v20) = std::nothrow;
          v14 = (char *)lpSrcStr + 1;
          v15 = (BYTE *)operator new[](2 * ((_DWORD)lpSrcStr + 1));
          if ( v15 )
          {
            LODWORD(v20) = 0;
            if ( LCMapStringEx(&pszDefault, 0x100u, (LPCWSTR)v13, (int)v14, (LPWSTR)v15, (int)v14, 0, 0, v20) )
            {
              As = HashData(v15, 2 * (_DWORD)lpSrcStr, pbHash, 4u);
            }
            else
            {
              LastError = GetLastError();
              As = LastError;
              v17 = LastError < 0;
              if ( LastError > 0 )
              {
                As = (unsigned __int16)LastError | 0x80070000;
                v17 = 1;
              }
              if ( !v17 )
                As = -2147467259;
            }
            operator delete[](v15);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0qz_EventWriteTransfer(
                  v20,
                  (const EVENT_DESCRIPTOR *)LauncherTip_ContextMenuHash_Info,
                  pbHash[0],
                  (const unsigned __int16 *)v13);
              if ( pulRet == *(_DWORD *)pbHash )
              {
                As = 0;
                *v22 = pulRet;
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
      CoTaskMemFree(v13);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
  return As;
}

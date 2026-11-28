/*
 * XREFs of ?DeleteLocalHistory@CSettingsManager@@QAEJXZ @ 0x1021227A
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ @ 0x101F7AF0 (-DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?FindSearchVisitedGroupId@@YG_NPA_J@Z @ 0x102127CE (-FindSearchVisitedGroupId@@YG_NPA_J@Z.c)
 *     ?UADeleteEntry@@YGJPBU_GUID@@PBG@Z @ 0x1021353E (-UADeleteEntry@@YGJPBU_GUID@@PBG@Z.c)
 */

int __thiscall CSettingsManager::DeleteLocalHistory(CSettingsManager *this)
{
  int Instance; // esi
  HANDLE FirstFile; // esi
  signed int LastError; // eax
  signed int v4; // edi
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  size_t v9; // [esp-Ch] [ebp-494h]
  size_t v10; // [esp-Ch] [ebp-494h]
  const WCHAR *v11; // [esp+0h] [ebp-488h]
  WCHAR *v12; // [esp+0h] [ebp-488h]
  const struct _GUID *v13; // [esp+0h] [ebp-488h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-484h]
  PWSTR ppszPath; // [esp+Ch] [ebp-47Ch] BYREF
  int v16; // [esp+10h] [ebp-478h]
  int v17; // [esp+14h] [ebp-474h]
  _WIN32_FIND_DATAW FindFileData; // [esp+18h] [ebp-470h] BYREF
  _BYTE v19[8]; // [esp+268h] [ebp-220h] BYREF
  GROUPID GroupId; // [esp+270h] [ebp-218h] BYREF
  WCHAR pszPathOut[262]; // [esp+278h] [ebp-210h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_DeleteLocalHistorySettingEntry,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  ppszPath = 0;
  v16 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v16 = -1;
  v17 = -1;
  Instance = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0, &ppszPath);
  if ( Instance >= 0 )
  {
    HIDWORD(v9) = ppszPath;
    LODWORD(v9) = 260;
    Instance = PathCchCombine(pszPathOut, v9, L"*.lnk", v11);
    if ( Instance >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0, 0);
      if ( FirstFile == (HANDLE)-1 )
      {
        LastError = GetLastError();
        v4 = LastError;
        v5 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_10:
          if ( !v5 )
          {
            do
            {
              HIDWORD(v10) = ppszPath;
              LODWORD(v10) = 260;
              if ( PathCchCombine(pszPathOut, v10, FindFileData.cFileName, v12) >= 0 )
                DeleteFileW(pszPathOut);
              PathRemoveExtensionW(FindFileData.cFileName);
              UADeleteEntry(v13, v14);
            }
            while ( FindNextFileW(FirstFile, &FindFileData) );
            FindClose(FirstFile);
          }
          Instance = v4 != -2147024894 ? v4 : 0;
          if ( Instance >= 0 )
          {
            HIDWORD(GroupId) = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&GroupId + 1);
            Instance = CoCreateInstance(
                         &CLSID_TypeAheadSearchHistorySettings,
                         0,
                         1u,
                         &_GUID_1d90776b_4df7_442b_b4e5_f4bd8ba98c39,
                         (LPVOID *)&GroupId + 1);
            if ( Instance >= 0 )
              Instance = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)HIDWORD(GroupId) + 20))(
                           *(_DWORD *)(*(_DWORD *)HIDWORD(GroupId) + 20),
                           HIDWORD(GroupId),
                           0);
            SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&GroupId + 1);
            if ( Instance >= 0 && FindSearchVisitedGroupId((__int64 *)v12) )
            {
              if ( DeleteUrlCacheGroup(GroupId, 2u, 0) )
              {
                Instance = 0;
              }
              else
              {
                v6 = GetLastError();
                Instance = v6;
                v7 = v6 < 0;
                if ( v6 > 0 )
                {
                  Instance = (unsigned __int16)v6 | 0x80070000;
                  v7 = 1;
                }
                if ( !v7 )
                  Instance = -2147467259;
              }
            }
          }
          goto LABEL_26;
        }
        v4 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v4 = 0;
      }
      v5 = v4 < 0;
      goto LABEL_10;
    }
  }
LABEL_26:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_DeleteLocalHistory,
      Instance);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  return Instance;
}

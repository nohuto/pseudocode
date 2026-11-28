/*
 * XREFs of ?_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z @ 0x69A2F3DF
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z @ 0x69A2CEAD (-_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A305CD (-_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A30866 (-_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_GetBurnStagingPath@<eax>(
        _WORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  const WCHAR *FileNameW; // eax
  int v7; // esi
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  size_t v14; // [esp-Ch] [ebp-22Ch]
  const WCHAR *v15; // [esp+0h] [ebp-220h]
  HKEY phkResult; // [esp+8h] [ebp-218h] BYREF
  int pvData; // [esp+Ch] [ebp-214h] BYREF
  DWORD pcbData; // [esp+10h] [ebp-210h] BYREF
  WCHAR pszPathOut[260]; // [esp+14h] [ebp-20Ch] BYREF

  *a1 = 0;
  FileNameW = PathFindFileNameW(a2);
  HIDWORD(v14) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo";
  LODWORD(v14) = 260;
  v7 = PathCchCombine(pszPathOut, v14, FileNameW, v15);
  if ( v7 >= 0 )
  {
    v8 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &phkResult);
    v7 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
    {
      pvData = 0;
      pcbData = 4;
      v10 = SHGetValueW(phkResult, 0, L"Active", 0, &pvData, &pcbData);
      v7 = v10;
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v7 = (unsigned __int16)v10 | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
      {
        if ( pvData )
        {
          pcbData = 520;
          v12 = SHGetValueW(phkResult, 0, L"StagingPath", 0, a1, &pcbData);
          v7 = v12;
          if ( v12 > 0 )
            v7 = (unsigned __int16)v12 | 0x80070000;
        }
      }
      RegCloseKey(phkResult);
    }
  }
  return v7;
}

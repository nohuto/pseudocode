/*
 * XREFs of ?_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z @ 0x69A2E644
 * Callers:
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z @ 0x69A2D846 (-_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetDriveLetterBasedStagingPath@CCDBurn@@CGHHPAGK@Z @ 0x69A3023F (-_GetDriveLetterBasedStagingPath@CCDBurn@@CGHHPAGK@Z.c)
 *     ?_IsStagingPathOK@CCDBurn@@CGHPBG0@Z @ 0x69A3198A (-_IsStagingPathOK@CCDBurn@@CGHPBG0@Z.c)
 */

int __userpurge CCDBurn::_EnsureStagingFolder@<eax>(
        const WCHAR *a1@<edx>,
        DWORD a2@<ecx>,
        unsigned __int16 *pvData,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v6; // esi
  int IsStagingPathOK; // ebx
  const WCHAR *FileNameW; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // esi
  unsigned int v12; // eax
  size_t v14; // [esp-Ch] [ebp-8C4h]
  size_t v15; // [esp-Ch] [ebp-8C4h]
  size_t v16; // [esp-4h] [ebp-8BCh]
  const WCHAR *v17; // [esp+0h] [ebp-8B8h]
  unsigned __int16 *v18; // [esp+0h] [ebp-8B8h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-8B8h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-8B8h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-8B4h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-8B4h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-8B4h]
  int v24; // [esp+10h] [ebp-8A8h]
  unsigned int v25; // [esp+14h] [ebp-8A4h]
  unsigned int v26[11]; // [esp+18h] [ebp-8A0h] BYREF
  WCHAR String1[288]; // [esp+44h] [ebp-874h] BYREF
  DWORD v28; // [esp+284h] [ebp-634h] BYREF
  DWORD pcbData; // [esp+288h] [ebp-630h] BYREF
  void *v30; // [esp+28Ch] [ebp-62Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+290h] [ebp-628h] BYREF
  WCHAR v32[260]; // [esp+498h] [ebp-420h] BYREF
  WCHAR pszPath[266]; // [esp+6A0h] [ebp-218h] BYREF
  int v34; // [esp+8B4h] [ebp-4h]

  pcbData = a2;
  v6 = 0;
  IsStagingPathOK = 0;
  *pvData = 0;
  FileNameW = PathFindFileNameW(a1);
  HIDWORD(v14) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo";
  LODWORD(v14) = 260;
  if ( PathCchCombine(pszPathOut, v14, FileNameW, v17) < 0 )
    return IsStagingPathOK;
  pszPath[0] = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_CDBurning, 0x8000, 0, pvData, 260) >= 0 )
  {
    StringCchCopyW(260, (char *)pszPath, pvData, (unsigned int)v18, v21);
    LODWORD(v16) = 260;
    PathCchRemoveFileSpec(pszPath, v16);
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(v19, v22);
  }
  v24 = IsStagingPathOK;
  if ( IsStagingPathOK )
    goto LABEL_33;
  if ( CCDBurn::_GetDriveLetterBasedStagingPath(v9, v18, (unsigned int)v21) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(v20, v23);
    if ( IsStagingPathOK )
      goto LABEL_33;
  }
  pcbData = 520;
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszPathOut, L"StagingPath", 0, pvData, &pcbData) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(v20, v23);
    if ( IsStagingPathOK )
      goto LABEL_33;
  }
  if ( pszPath[0] )
  {
    v30 = 0;
    v34 = 0;
    if ( (int)STORAGE_CEnumFiles_CreateInstance(0, &_GUID_4e31e71d_945b_471d_88a9_061b207facaa, &v30) >= 0 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, void *, WCHAR *, unsigned int *))(*(_DWORD *)v30 + 16))(
              *(_DWORD *)(*(_DWORD *)v30 + 16),
              v30,
              pszPath,
              v26);
LABEL_12:
      v11 = v10;
      while ( !v11 && !IsStagingPathOK )
      {
        if ( (v26[0] & 0x10) == 0
          || CompareStringOrdinal(String1, -1, L".", -1, 1) == 2
          || CompareStringOrdinal(String1, -1, L"..", -1, 1) == 2
          || (HIDWORD(v15) = pszPath, LODWORD(v15) = 260, PathCchCombine(v32, v15, String1, v20) < 0)
          || !CCDBurn::_IsStagingPathOK(v20, v23)
          || StringCchCopyW(260, (char *)pvData, v32, (unsigned int)v20, v23) < 0 )
        {
          v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v30 + 28))(
                  *(_DWORD *)(*(_DWORD *)v30 + 28),
                  v30,
                  v26);
          goto LABEL_12;
        }
        IsStagingPathOK = 1;
      }
      v6 = 0;
    }
    v34 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v30);
  }
  if ( IsStagingPathOK || !pszPath[0] )
    goto LABEL_33;
  v30 = (void *)1;
  v28 = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
    L"NextStagingPathIndex",
    0,
    &v30,
    &v28);
  v25 = 0;
  while ( 1 )
  {
    if ( StringCchPrintfW((va_list)pvData, pvData, 260, L"%s\\Burn%d", pszPath, v30) < 0 )
    {
      v12 = v25;
      goto LABEL_32;
    }
    if ( GetFileAttributesW(pvData) == -1 )
      break;
    v30 = (char *)v30 + 1;
    v12 = ++v25;
LABEL_32:
    if ( v12 >= 0x32 )
      goto LABEL_33;
  }
  if ( !SHCreateDirectoryExW(0, pvData, 0) )
  {
    IsStagingPathOK = 1;
    v30 = (char *)v30 + 1;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
      L"NextStagingPathIndex",
      4u,
      &v30,
      4u);
    v6 = 1;
    goto LABEL_34;
  }
LABEL_33:
  if ( v24 )
  {
LABEL_34:
    SetFileAttributesW(pvData, 3u);
    if ( v6 )
      CCDBurn::_CreateLocalizationDesktopIni(pvData);
  }
  return IsStagingPathOK;
}

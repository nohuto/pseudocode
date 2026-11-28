/*
 * XREFs of ?_GetSharingPreferencesForKey@@YGJPBG_NPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CED2E5
 * Callers:
 *     ?GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CECA1A (-GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARIN.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_GetFoldersForKey@@YGJPBG0PAPAPAGPAK@Z @ 0x69CED0F1 (-_GetFoldersForKey@@YGJPBG0PAPAPAGPAK@Z.c)
 */

LSTATUS __userpurge _GetSharingPreferencesForKey@<eax>(
        unsigned __int8 a1@<dl>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        int *a4,
        struct HOMEGROUP_SHARING_SETTINGS *a5,
        enum HOMEGROUP_USER_SHARING_STATES *a6)
{
  unsigned int v6; // esi
  LSTATUS DWORD; // edi
  const WCHAR *v8; // ebx
  unsigned int v9; // edi
  int FoldersForKey; // eax
  int v11; // eax
  LPVOID *v12; // ebx
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // edi
  const unsigned __int16 *v17; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v18; // [esp+0h] [ebp-2Ch]
  unsigned __int16 ***v19; // [esp+0h] [ebp-2Ch]
  unsigned int *v20; // [esp+4h] [ebp-28h]
  unsigned int *v21; // [esp+4h] [ebp-28h]
  unsigned int *v22; // [esp+4h] [ebp-28h]
  unsigned __int16 v23[2]; // [esp+Ch] [ebp-20h] BYREF
  unsigned __int16 v24[2]; // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int16 v25[2]; // [esp+14h] [ebp-18h] BYREF
  int pvData; // [esp+18h] [ebp-14h] BYREF
  int v27; // [esp+1Ch] [ebp-10h]
  LPVOID pv; // [esp+20h] [ebp-Ch] BYREF
  const WCHAR *v29; // [esp+24h] [ebp-8h]
  unsigned __int8 v30; // [esp+2Bh] [ebp-1h]

  v30 = a1;
  v6 = 0;
  pvData = 0;
  memset(a3, 0, 0x18u);
  v29 = a2;
  *a4 = 0;
  DWORD = SHRegGetDWORD(a2, HKEY_LOCAL_MACHINE, (const WCHAR *)&stru_6989E074, &pvData, v17, v20);
  if ( DWORD == -2147024894 )
  {
    DWORD = 0;
    pvData = 4 * v30 + 1;
  }
  if ( DWORD >= 0 )
  {
    v8 = v29;
    v9 = 0;
    v27 = 0;
    while ( v9 < 35 )
    {
      if ( SHRegGetDWORD(v8, HKEY_LOCAL_MACHINE, (&off_69D41B70)[v9], v24, v18, v21) >= 0 && *(_DWORD *)v24 == 1 )
        v27 |= *(int *)((char *)&CSharedLibraryInfo::s_rgSharedLibraryInfo + v9 * 4);
      v9 += 7;
    }
    pv = 0;
    FoldersForKey = _GetFoldersForKey((int)L"SharedFolders", (int)v8, &pv, v25, (unsigned __int16 ***)v18, v21);
    DWORD = FoldersForKey;
    if ( FoldersForKey >= 0 || FoldersForKey == -2147024894 )
    {
      *(_DWORD *)v24 = 0;
      v11 = _GetFoldersForKey((int)L"UnsharedFolders", (int)v29, (LPVOID *)v24, v23, v19, v22);
      DWORD = v11;
      v29 = (const WCHAR *)v11;
      if ( v11 >= 0 || v11 == -2147024894 )
      {
        DWORD = 0;
        v13 = *(_DWORD *)v25;
        *((_DWORD *)a3 + 3) = pv;
        *((_DWORD *)a3 + 5) = *(_DWORD *)v24;
        *((_DWORD *)a3 + 4) = *(_DWORD *)v23;
        *((_DWORD *)a3 + 1) = v27;
        v14 = pvData;
        *((_DWORD *)a3 + 2) = v13;
        *(_DWORD *)a3 = 1;
        v12 = 0;
        v29 = 0;
        *a4 = v14;
      }
      else
      {
        v12 = (LPVOID *)pv;
        v13 = *(_DWORD *)v25;
      }
      if ( v12 )
      {
        if ( v13 )
        {
          v15 = *(_DWORD *)v25;
          do
            CoTaskMemFree(v12[v6++]);
          while ( v6 < v15 );
          DWORD = (LSTATUS)v29;
        }
        CoTaskMemFree(v12);
      }
    }
  }
  return DWORD;
}

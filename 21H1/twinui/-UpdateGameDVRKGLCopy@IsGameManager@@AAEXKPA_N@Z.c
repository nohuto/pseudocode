/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UAGXXZ @ 0x100B3140 (-ReloadKnownGameList@IsGameManager@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100A85AC (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z @ 0x100B2AB0 (-GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z @ 0x100B548F (-GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z @ 0x100B6C47 (-CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z @ 0x100D89DE (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z @ 0x100E4415 (-RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z.c)
 *     ?GetKnownFolderSubFolder@@YGJABU_GUID@@PBG1PAVString@Internal@Windows@@@Z @ 0x100E529C (-GetKnownFolderSubFolder@@YGJABU_GUID@@PBG1PAVString@Internal@Windows@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int a2, bool *a3)
{
  unsigned int v3; // edi
  struct KGLUpdateLocationInfo *v4; // esi
  bool v5; // zf
  int KGLLocationForApp; // eax
  BOOL IsStringEmpty; // eax
  HSTRING v8; // esi
  PCWSTR v9; // ecx
  const WCHAR *v10; // eax
  bool v11; // cf
  unsigned __int16 v12; // dx
  int v13; // eax
  IsGameManager *v14; // ecx
  int v15; // esi
  int QueryKnownGameListInstance; // eax
  int v17; // esi
  const WCHAR *v18; // eax
  Windows::Internal::String *v19; // esi
  int (__stdcall *v20)(CQueryKnownGameList *__hidden, unsigned int *); // esi
  int ContentRevision; // eax
  IsGameManager *v22; // ecx
  int v23; // eax
  HSTRING v24; // esi
  RTL_SRWLOCK *v25; // edi
  const WCHAR *v26; // ebx
  const WCHAR *v27; // eax
  BOOL v28; // eax
  DWORD LastError; // eax
  const WCHAR *v30; // eax
  const WCHAR *v31; // eax
  const WCHAR *v32; // ebx
  const WCHAR *v33; // eax
  unsigned __int16 *v34; // [esp+0h] [ebp-54h]
  int v35; // [esp+0h] [ebp-54h]
  struct Windows::Internal::String *v36; // [esp+4h] [ebp-50h]
  unsigned int v37; // [esp+4h] [ebp-50h]
  const unsigned __int16 *v38; // [esp+8h] [ebp-4Ch]
  PCWSTR StringRawBuffer; // [esp+14h] [ebp-40h]
  int v41; // [esp+18h] [ebp-3Ch]
  HSTRING v42; // [esp+1Ch] [ebp-38h] BYREF
  int v43; // [esp+20h] [ebp-34h]
  int v44; // [esp+24h] [ebp-30h]
  int v45; // [esp+28h] [ebp-2Ch]
  unsigned int v46; // [esp+2Ch] [ebp-28h]
  unsigned int v47; // [esp+30h] [ebp-24h] BYREF
  HSTRING string; // [esp+34h] [ebp-20h] BYREF
  int v49; // [esp+38h] [ebp-1Ch]
  CQueryKnownGameList *v50; // [esp+3Ch] [ebp-18h] BYREF
  int KnownFolderSubFolder; // [esp+40h] [ebp-14h]
  char v52; // [esp+46h] [ebp-Eh]
  char v53; // [esp+47h] [ebp-Dh]
  int v54; // [esp+50h] [ebp-4h]

  v49 = -1;
  v3 = 0;
  v46 = 0;
  v45 = 0;
  *a3 = 0;
  v43 = -40;
  do
  {
    v50 = 0;
    v54 = 0;
    v4 = (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + v3 * 4);
    v5 = *(_DWORD *)((char *)&g_rgKGLUpdateLocations + v3 * 4) == 0;
    v47 = 0;
    v52 = 0;
    v53 = 0;
    v44 = 0;
    KnownFolderSubFolder = 0;
    if ( v5 )
    {
      v44 = 5;
      if ( !WindowsIsStringEmpty((HSTRING)dword_10438FB0[v3])
        || (KnownFolderSubFolder = GetKnownFolderSubFolder(
                                     0,
                                     (Windows::Internal::String *)&dword_10438FB0[v3],
                                     v34,
                                     v36),
            KnownFolderSubFolder >= 0) )
      {
        v19 = (Windows::Internal::String *)&dword_10438FAC[v3];
        if ( WindowsIsStringEmpty((HSTRING)dword_10438FAC[v3]) )
          goto LABEL_40;
        goto LABEL_16;
      }
      goto LABEL_30;
    }
    if ( *(_DWORD *)v4 == 1 )
    {
      string = 0;
      LOBYTE(v54) = 1;
      KGLLocationForApp = IsGameManager::GetKGLLocationForApp(
                            this,
                            off_10438F94[v3],
                            (PCWSTR)(&off_10438F98)[v3],
                            (struct Windows::Internal::String *)&string);
      KnownFolderSubFolder = KGLLocationForApp;
      if ( KGLLocationForApp < 0 )
      {
        v8 = string;
      }
      else
      {
        IsStringEmpty = WindowsIsStringEmpty((HSTRING)dword_10438FAC[v3]);
        v8 = string;
        if ( IsStringEmpty )
          goto LABEL_50;
        StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)dword_10438FAC[v3], 0);
        v9 = WindowsGetStringRawBuffer(v8, 0);
        v10 = StringRawBuffer;
        while ( 1 )
        {
          v11 = *v9 < (unsigned int)*v10;
          if ( *v9 != *v10 )
            break;
          if ( !*v9 )
            goto LABEL_11;
          v12 = v9[1];
          v11 = v12 < (unsigned int)v10[1];
          if ( v12 != v10[1] )
            break;
          v9 += 2;
          v10 += 2;
          if ( !v12 )
          {
LABEL_11:
            v13 = 0;
            goto LABEL_12;
          }
        }
        v13 = v11 ? -1 : 1;
LABEL_12:
        if ( v13 )
        {
LABEL_50:
          WindowsDeleteString((HSTRING)dword_10438FAC[v3]);
          dword_10438FAC[v3] = (int)v8;
          v8 = 0;
          string = 0;
          KGLLocationForApp = IsGameManager::GetKGLLocationForApp(
                                v22,
                                off_10438F94[v3],
                                0,
                                (struct Windows::Internal::String *)&dword_10438FB0[v3]);
          KnownFolderSubFolder = KGLLocationForApp;
          if ( KGLLocationForApp >= 0 )
            v53 = 1;
        }
        else
        {
          KGLLocationForApp = KnownFolderSubFolder;
          v52 = 1;
        }
      }
      LOBYTE(v54) = 0;
      if ( v8 )
      {
        WindowsDeleteString(v8);
        goto LABEL_16;
      }
LABEL_17:
      if ( KGLLocationForApp >= 0 )
      {
        v4 = (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + v3 * 4);
LABEL_19:
        if ( !WindowsIsStringEmpty((HSTRING)dword_10438FB0[v3]) && (dword_10438FA4[v3] == -1 || v53) )
          IsGameManager::RegisterKGLLocationForNotifications(v14, v4);
        KGLLocationForApp = KnownFolderSubFolder;
      }
      if ( v52 )
        goto LABEL_34;
      if ( KGLLocationForApp >= 0 )
      {
        v15 = v44;
        do
        {
          WindowsGetStringRawBuffer((HSTRING)dword_10438FAC[v3], 0);
          QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(
                                         (KnownGameList *)v34,
                                         (struct KnownGameList::IQueryKnownGameList **)v36,
                                         v38);
          KnownFolderSubFolder = QueryKnownGameListInstance;
          if ( v15 && QueryKnownGameListInstance == -2147024864 )
          {
            Sleep(0x64u);
            QueryKnownGameListInstance = KnownFolderSubFolder;
            --v15;
          }
          else
          {
            v15 = 0;
          }
        }
        while ( v15 );
        if ( QueryKnownGameListInstance >= 0 )
        {
LABEL_43:
          v20 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int *))(*(_DWORD *)v50 + 40);
          if ( v20 == CQueryKnownGameList::GetContentRevision )
            ContentRevision = CQueryKnownGameList::GetContentRevision(v50, &v47);
          else
            ContentRevision = ((int (__thiscall *)(_DWORD, CQueryKnownGameList *, unsigned int *))v20)(
                                *(_DWORD *)(*(_DWORD *)v50 + 40),
                                v50,
                                &v47);
          if ( ContentRevision >= 0 )
          {
            if ( v47 > a2 && v47 > v46 || byte_10438F9D[v3 * 4] && v47 >= a2 && v47 >= v46 )
            {
              v46 = v47;
              if ( v49 != -1 && byte_10438F9C[v43] )
              {
                v30 = WindowsGetStringRawBuffer(*(HSTRING *)((char *)dword_10438FAC + v43), 0);
                DeleteFileW(v30);
              }
              v49 = v45;
              v43 = v3 * 4;
            }
            else if ( byte_10438F9C[v3 * 4] )
            {
              Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((int *)&v50);
              v31 = WindowsGetStringRawBuffer((HSTRING)dword_10438FAC[v3], 0);
              DeleteFileW(v31);
            }
          }
          goto LABEL_34;
        }
      }
LABEL_30:
      v17 = KnownFolderSubFolder;
      goto LABEL_31;
    }
    if ( *(_DWORD *)v4 != 2 )
      goto LABEL_19;
    if ( !WindowsIsStringEmpty((HSTRING)dword_10438FB0[v3])
      || (v17 = GetKnownFolderSubFolder(0, (Windows::Internal::String *)&dword_10438FB0[v3], v34, v36),
          KnownFolderSubFolder = v17,
          v17 >= 0) )
    {
      v19 = (Windows::Internal::String *)&dword_10438FAC[v3];
      if ( WindowsIsStringEmpty((HSTRING)dword_10438FAC[v3]) )
      {
LABEL_40:
        KGLLocationForApp = GetKnownFolderSubFolder((PCWSTR)(&off_10438F98)[v3], v19, v34, v36);
        KnownFolderSubFolder = KGLLocationForApp;
        goto LABEL_17;
      }
LABEL_16:
      KGLLocationForApp = KnownFolderSubFolder;
      goto LABEL_17;
    }
LABEL_31:
    if ( byte_10438F9C[v3 * 4] )
    {
      v18 = WindowsGetStringRawBuffer((HSTRING)dword_10438FAC[v3], 0);
      DeleteFileW(v18);
    }
    if ( v17 >= 0 )
      goto LABEL_43;
LABEL_34:
    v54 = -1;
    Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((int *)&v50);
    ++v45;
    v3 += 10;
  }
  while ( v3 < 70 );
  if ( v49 != -1 )
  {
    v42 = 0;
    v54 = 2;
    v23 = GetKnownFolderSubFolder(0, (Windows::Internal::String *)&v42, v34, v36);
    v24 = v42;
    if ( v23 >= 0 )
    {
      v25 = (RTL_SRWLOCK *)((char *)this + 20);
      AcquireSRWLockExclusive((PSRWLOCK)this + 5);
      LOBYTE(v54) = 3;
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((int *)this + 4);
      v41 = 10 * v49;
      if ( byte_10438F9C[40 * v49] )
      {
        v32 = WindowsGetStringRawBuffer(v24, 0);
        v33 = WindowsGetStringRawBuffer((HSTRING)dword_10438FAC[v41], 0);
        v28 = MoveFileExW(v33, v32, 3u);
      }
      else
      {
        v26 = WindowsGetStringRawBuffer(v24, 0);
        v27 = WindowsGetStringRawBuffer((HSTRING)dword_10438FAC[v41], 0);
        v28 = CopyFileW(v27, v26, 0);
      }
      if ( v28 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(LastError, v35, v37);
      LOBYTE(v54) = 2;
      *a3 = 1;
      ReleaseSRWLockExclusive(v25);
    }
    v54 = -1;
    if ( v24 )
      WindowsDeleteString(v24);
  }
}

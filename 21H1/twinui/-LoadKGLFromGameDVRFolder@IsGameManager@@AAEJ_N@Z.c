/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UAGXXZ @ 0x100B3140 (-ReloadKnownGameList@IsGameManager@@UAGXXZ.c)
 *     _lambda_048605d05e69295c2260f6a177ce80fb_::operator() @ 0x100E4DA4 (_lambda_048605d05e69295c2260f6a177ce80fb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100A85AC (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z @ 0x100B2AB0 (-GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z @ 0x100B6C47 (-CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetKnownFolderSubFolder@@YGJABU_GUID@@PBG1PAVString@Internal@Windows@@@Z @ 0x100E529C (-GetKnownFolderSubFolder@@YGJABU_GUID@@PBG1PAVString@Internal@Windows@@@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _lambda_b358389552ef204a4af63f8c552f0aa4_::operator() @ 0x1011F71B (_lambda_b358389552ef204a4af63f8c552f0aa4_--operator().c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall IsGameManager::LoadKGLFromGameDVRFolder(RTL_SRWLOCK *this, bool a2)
{
  void *KnownFolderSubFolder; // esi
  const WCHAR *StringRawBuffer; // eax
  RTL_SRWLOCK *v5; // edi
  RTL_SRWLOCK *v6; // esi
  const unsigned __int16 *v7; // ebx
  void *QueryKnownGameListInstance; // eax
  int **v9; // edi
  IsGameManager *v10; // ebx
  CQueryKnownGameList *v11; // ecx
  int v12; // eax
  int (__stdcall *v13)(CQueryKnownGameList *__hidden, unsigned int *); // esi
  const void *v14; // ecx
  ULONGLONG TickCount64; // rax
  void *updated; // eax
  void *v17; // eax
  const void *v18; // ecx
  void *v19; // eax
  unsigned int v20; // eax
  int (__thiscall *v21)(_DWORD, _DWORD, int, _BYTE *, int); // ecx
  int (__thiscall *v22)(_DWORD, _DWORD, int, _BYTE *, int); // ecx
  int (__thiscall *v23)(_DWORD, _DWORD, int, _BYTE *, int); // ecx
  int (__thiscall *v24)(_DWORD, _DWORD, int, _BYTE *, int); // ecx
  int (__thiscall *v25)(_DWORD, _DWORD, int, _BYTE *, int); // ecx
  int (__thiscall *v26)(_DWORD, _DWORD, int, _BYTE *, int); // ecx
  void *v27; // eax
  int v29; // edx
  int v30; // edx
  unsigned int *v31; // [esp-4h] [ebp-8C8h]
  const unsigned __int16 *v32; // [esp+0h] [ebp-8C4h]
  const unsigned __int16 *v33; // [esp+0h] [ebp-8C4h]
  unsigned int v34; // [esp+0h] [ebp-8C4h]
  struct Windows::Internal::String *v35; // [esp+4h] [ebp-8C0h]
  char *v36; // [esp+4h] [ebp-8C0h]
  const char *v37; // [esp+4h] [ebp-8C0h]
  int v38; // [esp+8h] [ebp-8BCh]
  _DWORD v39[2]; // [esp+10h] [ebp-8B4h] BYREF
  char v40; // [esp+18h] [ebp-8ACh]
  BYTE v41[4]; // [esp+1Ch] [ebp-8A8h] BYREF
  BYTE Data[4]; // [esp+20h] [ebp-8A4h] BYREF
  PSRWLOCK SRWLock; // [esp+24h] [ebp-8A0h]
  int **v44; // [esp+28h] [ebp-89Ch]
  RTL_SRWLOCK *v45; // [esp+2Ch] [ebp-898h]
  IsGameManager *v46; // [esp+30h] [ebp-894h]
  HSTRING v47; // [esp+34h] [ebp-890h] BYREF
  HSTRING string; // [esp+38h] [ebp-88Ch] BYREF
  void *v49; // [esp+3Ch] [ebp-888h] BYREF
  _BYTE v50[704]; // [esp+40h] [ebp-884h] BYREF
  _BYTE v51[4]; // [esp+300h] [ebp-5C4h] BYREF
  _BYTE v52[696]; // [esp+304h] [ebp-5C0h] BYREF
  _BYTE v53[4]; // [esp+5BCh] [ebp-308h] BYREF
  _BYTE v54[4]; // [esp+5C0h] [ebp-304h] BYREF
  _BYTE v55[32]; // [esp+5C4h] [ebp-300h] BYREF
  _BYTE v56[40]; // [esp+5E4h] [ebp-2E0h] BYREF
  _BYTE v57[624]; // [esp+60Ch] [ebp-2B8h] BYREF
  _BYTE v58[28]; // [esp+87Ch] [ebp-48h] BYREF
  _BYTE v59[4]; // [esp+898h] [ebp-2Ch] BYREF
  _BYTE v60[4]; // [esp+89Ch] [ebp-28h] BYREF
  unsigned int v61; // [esp+8A0h] [ebp-24h]
  int v62; // [esp+8C0h] [ebp-4h]
  int retaddr; // [esp+8C8h] [ebp+4h]

  v46 = (IsGameManager *)this;
  v49 = 0;
  v47 = 0;
  v62 = 2;
  string = 0;
  v39[0] = this;
  v39[1] = &v49;
  v40 = 1;
  KnownFolderSubFolder = (void *)GetKnownFolderSubFolder(0, (Windows::Internal::String *)&string, v32, v35);
  if ( (int)KnownFolderSubFolder < 0 )
  {
    v29 = 614;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      v29,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KnownFolderSubFolder,
      (unsigned int)v33,
      v36,
      v38);
    goto LABEL_46;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  CreateDirectoryW(StringRawBuffer, 0);
  KnownFolderSubFolder = (void *)GetKnownFolderSubFolder(
                                   0,
                                   (Windows::Internal::String *)&v47,
                                   v33,
                                   (struct Windows::Internal::String *)v36);
  if ( (int)KnownFolderSubFolder < 0 )
  {
    v29 = 621;
    goto LABEL_53;
  }
  v5 = this + 5;
  v6 = this + 5;
  v45 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  LOBYTE(v62) = 3;
  v7 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v47, 0);
  v44 = (int **)((char *)v46 + 16);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((int *)v46 + 4);
  QueryKnownGameListInstance = (void *)KnownGameList::CreateQueryKnownGameListInstance((_DWORD *)v46 + 4, v7);
  v49 = QueryKnownGameListInstance;
  if ( QueryKnownGameListInstance != (void *)-2147024894
    && QueryKnownGameListInstance != (void *)-2147024893
    && QueryKnownGameListInstance != (void *)-2147024809 )
  {
    if ( (int)v49 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v49,
        (unsigned int)v33,
        v36,
        v38);
    v6 = v45;
  }
  LOBYTE(v62) = 2;
  ReleaseSRWLockExclusive(v6);
  if ( (int)v49 < 0 )
    goto LABEL_45;
  SRWLock = v5;
  AcquireSRWLockShared(v5);
  v9 = v44;
  LOBYTE(v62) = 4;
  v10 = v46;
  v11 = (CQueryKnownGameList *)*v44;
  v31 = (unsigned int *)((char *)v46 + 28);
  v12 = **v44;
  v46 = (IsGameManager *)((char *)v46 + 28);
  v13 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int *))(v12 + 40);
  if ( v13 == CQueryKnownGameList::GetContentRevision )
    CQueryKnownGameList::GetContentRevision(v11, v31);
  else
    ((void (__thiscall *)(_DWORD, CQueryKnownGameList *, unsigned int *))v13)(*(_DWORD *)(v12 + 40), v11, v31);
  if ( !a2 )
    goto LABEL_40;
  TickCount64 = GetTickCount64();
  *((_DWORD *)v10 + 16) = TickCount64 + 30000;
  *((_DWORD *)v10 + 17) = __CFADD__((_DWORD)TickCount64, 30000) + HIDWORD(TickCount64);
  updated = (void *)IsGameManager::UpdateGameConfigStoreFromKGL(v10);
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      updated,
      (unsigned int)v33,
      v36,
      v38);
  v17 = (void *)IsGameManager::ScanKGLForFSECompat(v10);
  if ( (int)v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v17,
      (unsigned int)v33,
      v36,
      v38);
  if ( WaitForSingleObject(*((HANDLE *)v10 + 14), 0) )
  {
    *(_DWORD *)Data = *((_DWORD *)v10 + 7);
    v19 = (void *)_RegSetKeyValueWithSDDL(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                    HKEY_CURRENT_USER,
                    (const WCHAR *)&stru_100345FC,
                    4u,
                    Data,
                    4u,
                    v18,
                    (unsigned int)v33,
                    (struct _SECURITY_ATTRIBUTES *)v36);
    if ( (int)v19 > 0 )
      v19 = (void *)((unsigned __int16)v19 | 0x80070000);
    if ( (int)v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v19,
        (unsigned int)v33,
        v36,
        v38);
  }
  KnownFolderSubFolder = (void *)(*(int (__thiscall **)(_DWORD, int *, _BYTE *))(**v9 + 36))(
                                   *(_DWORD *)(**v9 + 36),
                                   *v9,
                                   v60);
  if ( (int)KnownFolderSubFolder < 0 )
  {
    v30 = 666;
  }
  else
  {
    v20 = v61;
    if ( v61 >= 2 )
    {
      KnownFolderSubFolder = (void *)(*(int (__thiscall **)(_DWORD, int *, _BYTE *))(**v9 + 52))(
                                       *(_DWORD *)(**v9 + 52),
                                       *v9,
                                       v58);
      if ( (int)KnownFolderSubFolder < 0 )
      {
        v30 = 672;
        goto LABEL_66;
      }
      v21 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**((_DWORD **)v10 + 3) + 44);
      KnownFolderSubFolder = (void *)v21(v21, *((_DWORD *)v10 + 3), 2, v59, 4);
      if ( (int)KnownFolderSubFolder < 0 )
      {
        v30 = 674;
        goto LABEL_66;
      }
      v20 = v61;
    }
    if ( v20 >= 3 )
    {
      KnownFolderSubFolder = (void *)(*(int (__thiscall **)(_DWORD, int *, _BYTE *))(**v9 + 56))(
                                       *(_DWORD *)(**v9 + 56),
                                       *v9,
                                       v55);
      if ( (int)KnownFolderSubFolder < 0 )
      {
        v30 = 681;
        goto LABEL_66;
      }
      v22 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**((_DWORD **)v10 + 3) + 44);
      KnownFolderSubFolder = (void *)v22(v22, *((_DWORD *)v10 + 3), 3, v56, 40);
      if ( (int)KnownFolderSubFolder < 0 )
      {
        v30 = 683;
        goto LABEL_66;
      }
      v23 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**((_DWORD **)v10 + 3) + 44);
      KnownFolderSubFolder = (void *)v23(v23, *((_DWORD *)v10 + 3), 4, v57, 624);
      if ( (int)KnownFolderSubFolder < 0 )
      {
        v30 = 684;
        goto LABEL_66;
      }
      v20 = v61;
    }
    if ( v20 < 4 )
      goto LABEL_37;
    KnownFolderSubFolder = (void *)(*(int (__thiscall **)(_DWORD, int *, _BYTE *))(**v9 + 60))(
                                     *(_DWORD *)(**v9 + 60),
                                     *v9,
                                     v52);
    if ( (int)KnownFolderSubFolder < 0 )
    {
      v30 = 690;
    }
    else
    {
      v24 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**((_DWORD **)v10 + 3) + 44);
      KnownFolderSubFolder = (void *)v24(v24, *((_DWORD *)v10 + 3), 6, v53, 4);
      if ( (int)KnownFolderSubFolder < 0 )
      {
        v30 = 692;
      }
      else
      {
        v25 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**((_DWORD **)v10 + 3) + 44);
        KnownFolderSubFolder = (void *)v25(v25, *((_DWORD *)v10 + 3), 7, v54, 4);
        if ( (int)KnownFolderSubFolder >= 0 )
        {
          v20 = v61;
LABEL_37:
          if ( v20 >= 5 )
          {
            KnownFolderSubFolder = (void *)(*(int (__thiscall **)(_DWORD, int *, _BYTE *))(**v9 + 64))(
                                             *(_DWORD *)(**v9 + 64),
                                             *v9,
                                             v50);
            if ( (int)KnownFolderSubFolder < 0 )
            {
              v30 = 699;
            }
            else
            {
              v26 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**((_DWORD **)v10 + 3) + 44);
              KnownFolderSubFolder = (void *)v26(v26, *((_DWORD *)v10 + 3), 8, v51, 4);
              if ( (int)KnownFolderSubFolder >= 0 )
                goto LABEL_40;
              v30 = 701;
            }
            goto LABEL_66;
          }
LABEL_40:
          *(_DWORD *)v41 = *(_DWORD *)v46;
          v27 = (void *)_RegSetKeyValueWithSDDL(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                          HKEY_CURRENT_USER,
                          (const WCHAR *)&stru_10035C18,
                          4u,
                          v41,
                          4u,
                          v14,
                          (unsigned int)v33,
                          (struct _SECURITY_ATTRIBUTES *)v36);
          if ( (int)v27 > 0 )
            v27 = (void *)((unsigned __int16)v27 | 0x80070000);
          if ( (int)v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              v27,
              v34,
              v37,
              v38);
          LOBYTE(v62) = 2;
          ReleaseSRWLockShared(SRWLock);
LABEL_45:
          KnownFolderSubFolder = 0;
          goto LABEL_46;
        }
        v30 = 693;
      }
    }
  }
LABEL_66:
  wil::details::in1diag3::Return_Hr(
    v30,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    KnownFolderSubFolder,
    (unsigned int)v33,
    v36,
    v38);
  LOBYTE(v62) = 2;
  ReleaseSRWLockShared(SRWLock);
LABEL_46:
  LOBYTE(v62) = 1;
  v40 = 0;
  lambda_b358389552ef204a4af63f8c552f0aa4_::operator()(v39);
  LOBYTE(v62) = 0;
  if ( string )
    WindowsDeleteString(string);
  v62 = -1;
  if ( v47 )
    WindowsDeleteString(v47);
  return KnownFolderSubFolder;
}

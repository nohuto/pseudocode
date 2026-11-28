/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@Known.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AAEXPA_N@Z @ 0x100D7367 (-DelayGameConfigStoreUpdate@IsGameManager@@AAEXPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YG?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@I@Z @ 0x100E4D43 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YG-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z @ 0x100E5FDF (-GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YG?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@I@Z @ 0x101DEA69 (--$make_unique_nothrow@$$BY0A@E@wil@@YG-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@wistd@.c)
 *     ?CompareOSVersion@IsGameManager@@AAEJPAGKPA_N@Z @ 0x101DEC92 (-CompareOSVersion@IsGameManager@@AAEJPAGKPA_N@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SGXJ@Z @ 0x101DFF71 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E0010 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E00AF (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsRevisionFromKGL@IsGameManager@@AAE_NK@Z @ 0x101E014E (-IsRevisionFromKGL@IsGameManager@@AAE_NK@Z.c)
 */

void *__thiscall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  IsGameManager *v1; // ebx
  int v2; // eax
  void *v3; // eax
  void *v4; // esi
  _DWORD *v5; // esi
  int v6; // edi
  void *v7; // edi
  struct ExecutionModel::GameConfig *v8; // esi
  struct ExecutionModel::GameConfig *v9; // ebx
  IsGameManager *v10; // esi
  CQueryKnownGameList *v11; // ecx
  int (*v12)(CQueryKnownGameList *__hidden, struct ExecutionModel::GameConfig *, struct KnownGameList::IGameEntry **); // edi
  int GameEntryFromGameConfig; // eax
  IsGameManager *v14; // ecx
  void *GameEntryAttribs; // eax
  bool v16; // dl
  unsigned int v17; // edx
  struct KnownGameList::IGameEntry *v18; // ecx
  unsigned int (__stdcall *v19)(void *); // esi
  void *updated; // eax
  void *v21; // eax
  int v23; // edx
  void **unique; // eax
  struct ExecutionModel::GameConfig *v25; // edi
  void *v26; // eax
  int v27; // eax
  void *v28; // eax
  void *v29; // eax
  IsGameManager *v30; // ecx
  unsigned __int64 v31; // [esp-20h] [ebp-680h]
  struct ExecutionModel::GameConfig *v32; // [esp-4h] [ebp-664h]
  unsigned int v33; // [esp+0h] [ebp-660h]
  int v34; // [esp+0h] [ebp-660h]
  int v35; // [esp+0h] [ebp-660h]
  int v36; // [esp+0h] [ebp-660h]
  const char *v37; // [esp+4h] [ebp-65Ch]
  int v38; // [esp+8h] [ebp-658h]
  unsigned int v39; // [esp+10h] [ebp-650h]
  void *v40; // [esp+14h] [ebp-64Ch] BYREF
  unsigned int v41; // [esp+18h] [ebp-648h] BYREF
  int v42; // [esp+1Ch] [ebp-644h] BYREF
  struct ExecutionModel::GameConfig *v43; // [esp+20h] [ebp-640h]
  _DWORD *v44; // [esp+24h] [ebp-63Ch] BYREF
  IsGameManager *v45; // [esp+28h] [ebp-638h]
  struct ExecutionModel::GameConfig *v46; // [esp+2Ch] [ebp-634h]
  unsigned int v47; // [esp+30h] [ebp-630h] BYREF
  bool v48; // [esp+37h] [ebp-629h] BYREF
  bool v49; // [esp+38h] [ebp-628h] BYREF
  bool v50; // [esp+39h] [ebp-627h] BYREF
  bool v51; // [esp+3Ah] [ebp-626h] BYREF
  bool v52; // [esp+3Bh] [ebp-625h] BYREF
  _DWORD *v53; // [esp+3Ch] [ebp-624h]
  struct KnownGameList::IGameEntry *v54; // [esp+40h] [ebp-620h] BYREF
  bool v55; // [esp+45h] [ebp-61Bh] BYREF
  bool v56; // [esp+46h] [ebp-61Ah] BYREF
  bool v57; // [esp+47h] [ebp-619h] BYREF
  _BYTE v58[1024]; // [esp+48h] [ebp-618h] BYREF
  unsigned __int16 v59[266]; // [esp+448h] [ebp-218h] BYREF
  int v60; // [esp+65Ch] [ebp-4h]
  IsGameManager *retaddr; // [esp+664h] [ebp+4h]

  v1 = this;
  v45 = this;
  v2 = *((_DWORD *)this + 3);
  v47 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int *))(*(_DWORD *)v2 + 24))(
                 *(_DWORD *)(*(_DWORD *)v2 + 24),
                 v2,
                 0,
                 &v47);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1786,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v3,
      v33,
      v37,
      v38);
    return v4;
  }
  if ( !v47 )
    return 0;
  wil::make_unique_nothrow<_GUID [0]>(&v44, v47);
  v60 = 0;
  v5 = v44;
  v53 = v44;
  if ( !v44 )
  {
    v6 = -2147024882;
    v23 = 1796;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      v23,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)v6,
      v33,
      v37,
      v38);
    goto LABEL_74;
  }
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, unsigned int *))(**((_DWORD **)v1 + 3) + 24))(
         *(_DWORD *)(**((_DWORD **)v1 + 3) + 24),
         *((_DWORD *)v1 + 3),
         v44,
         &v47);
  if ( v6 < 0 )
  {
    v23 = 1798;
    goto LABEL_46;
  }
  v39 = 0;
  if ( !v47 )
  {
    v21 = v53;
LABEL_37:
    v6 = 0;
    goto LABEL_38;
  }
  while ( 1 )
  {
    v54 = 0;
    v46 = 0;
    v42 = 1024;
    LOBYTE(v60) = 2;
    v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _BYTE *, int *))(**((_DWORD **)v1 + 3) + 12))(
                   *(_DWORD *)(**((_DWORD **)v1 + 3) + 12),
                   *((_DWORD *)v1 + 3),
                   *v5,
                   v5[1],
                   v5[2],
                   v5[3],
                   v58,
                   &v42);
    v8 = 0;
    v43 = 0;
    if ( v7 == (void *)-2147024662 )
    {
      unique = (void **)wil::make_unique_nothrow<unsigned char [0]>(&v40, v42);
      v25 = (struct ExecutionModel::GameConfig *)*unique;
      *unique = 0;
      v26 = v40;
      v40 = 0;
      v43 = v25;
      v46 = v25;
      if ( v26 )
        operator delete[](v26);
      if ( !v25 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          1816,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (void *)0x8007000E,
          v33,
          v37,
          v38);
        goto LABEL_71;
      }
      v27 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct ExecutionModel::GameConfig *, int *))(**((_DWORD **)v45 + 3) + 12))(
              *(_DWORD *)(**((_DWORD **)v45 + 3) + 12),
              *((_DWORD *)v45 + 3),
              *v53,
              v53[1],
              v53[2],
              v53[3],
              v25,
              &v42);
      v9 = v43;
      v7 = (void *)v27;
      v8 = v43;
    }
    else
    {
      v9 = (struct ExecutionModel::GameConfig *)v58;
    }
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7,
        v33,
        v37,
        v38);
      GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v34);
      if ( v8 )
      {
        v32 = v8;
        goto LABEL_53;
      }
LABEL_54:
      LOBYTE(v60) = 0;
      Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease((int *)&v54);
      goto LABEL_28;
    }
    v10 = v45;
    v11 = (CQueryKnownGameList *)*((_DWORD *)v45 + 4);
    v12 = *(int (**)(CQueryKnownGameList *__hidden, struct ExecutionModel::GameConfig *, struct KnownGameList::IGameEntry **))(*(_DWORD *)v11 + 32);
    if ( v12 == CQueryKnownGameList::GetGameEntryFromGameConfig )
      GameEntryFromGameConfig = CQueryKnownGameList::GetGameEntryFromGameConfig(v11, v9, &v54);
    else
      GameEntryFromGameConfig = ((int (__thiscall *)(int (*)(CQueryKnownGameList *__hidden, struct ExecutionModel::GameConfig *, struct KnownGameList::IGameEntry **), CQueryKnownGameList *, struct ExecutionModel::GameConfig *, struct KnownGameList::IGameEntry **))v12)(
                                  v12,
                                  v11,
                                  v9,
                                  &v54);
    if ( GameEntryFromGameConfig < 0 )
    {
      if ( IsGameManager::IsRevisionFromKGL(v14, *(_DWORD *)v9) )
      {
        v28 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v10 + 3) + 4))(
                        *(_DWORD *)(**((_DWORD **)v10 + 3) + 4),
                        *((_DWORD *)v10 + 3),
                        *v53,
                        v53[1],
                        v53[2],
                        v53[3]);
        if ( (int)v28 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v28,
            v33,
            v37,
            v38);
          GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v35);
        }
      }
      if ( v43 )
      {
        v32 = v43;
LABEL_53:
        operator delete[](v32);
      }
      goto LABEL_54;
    }
    v41 = 260;
    GameEntryAttribs = (void *)IsGameManager::GetGameEntryAttribs(
                                 v14,
                                 v54,
                                 &v51,
                                 &v52,
                                 &v56,
                                 &v50,
                                 &v49,
                                 &v48,
                                 v59,
                                 &v41);
    if ( (int)GameEntryAttribs < 0 )
    {
LABEL_67:
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        GameEntryAttribs,
        v33,
        v37,
        v38);
      goto LABEL_23;
    }
    v16 = 1;
    v57 = 1;
    if ( !v41 )
      break;
    v29 = (void *)IsGameManager::CompareOSVersion(retaddr, v59, v41, &v57);
    v30 = retaddr;
    if ( (int)v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v29,
        v33,
        v37,
        v38);
    v16 = v57;
    if ( v57 || !IsGameManager::IsRevisionFromKGL(v30, *(_DWORD *)v9) )
      break;
    GameEntryAttribs = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v10 + 3) + 4))(
                                 *(_DWORD *)(**((_DWORD **)v10 + 3) + 4),
                                 *((_DWORD *)v10 + 3),
                                 *v53,
                                 v53[1],
                                 v53[2],
                                 v53[3]);
    if ( (int)GameEntryAttribs < 0 )
      goto LABEL_67;
LABEL_23:
    if ( v46 )
      operator delete[](v46);
    LOBYTE(v60) = 0;
    v18 = v54;
    if ( v54 )
    {
      v54 = 0;
      v19 = *(unsigned int (__stdcall **)(void *))(*(_DWORD *)v18 + 8);
      if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v18);
      else
        ((void (__thiscall *)(_DWORD, struct KnownGameList::IGameEntry *))v19)(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    }
LABEL_28:
    v5 = v53 + 4;
    ++v39;
    v53 += 4;
    if ( v39 >= v47 )
    {
      v21 = v44;
      goto LABEL_37;
    }
    v1 = v45;
  }
  if ( !v56 && (*((_BYTE *)v9 + 32) & 0x20) != 0 )
  {
    GameEntryAttribs = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v10 + 3) + 4))(
                                 *(_DWORD *)(**((_DWORD **)v10 + 3) + 4),
                                 *((_DWORD *)v10 + 3),
                                 *v53,
                                 v53[1],
                                 v53[2],
                                 v53[3]);
    if ( (int)GameEntryAttribs < 0 )
      goto LABEL_67;
    goto LABEL_23;
  }
  if ( !v16 )
    goto LABEL_23;
  if ( *(_DWORD *)v9 >= *((_DWORD *)v10 + 7) )
  {
    v17 = *((_DWORD *)v9 + 8);
    if ( v52 == ((v17 >> 3) & 1)
      && v56 == ((v17 >> 1) & 1)
      && v51 == ((v17 >> 2) & 1)
      && v50 == ((v17 >> 9) & 1)
      && v49 == ((v17 >> 7) & 1)
      && v48 == ((v17 >> 10) & 1) )
    {
      goto LABEL_23;
    }
  }
  v55 = 0;
  IsGameManager::DelayGameConfigStoreUpdate(v10, &v55);
  if ( !v55 )
  {
    HIDWORD(v31) = (*((_DWORD *)v9 + 8) & 0x20) != 0;
    LODWORD(v31) = *(_DWORD *)v9;
    updated = (void *)IsGameManager::UpdateGameConfigStoreFromKGL(
                        v45,
                        v54,
                        (struct _GUID)v31,
                        *v53,
                        v53[1],
                        (struct Windows::Internal::String *)v53[2],
                        (struct _GUID *)v53[3]);
    if ( (int)updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        updated,
        v33,
        v37,
        v38);
      GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v36);
    }
    goto LABEL_23;
  }
  v6 = 0;
LABEL_71:
  if ( v46 )
    operator delete[](v46);
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease((int *)&v54);
LABEL_74:
  v21 = v44;
LABEL_38:
  if ( v21 )
    operator delete[](v21);
  return (void *)v6;
}

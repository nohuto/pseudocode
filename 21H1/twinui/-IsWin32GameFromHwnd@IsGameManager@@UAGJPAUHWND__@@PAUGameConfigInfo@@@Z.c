/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 * Callees:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z @ 0x100B719C (-EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z.c)
 *     ?CheckIsExplorer@IsGameManager@@AAEJKPA_N@Z @ 0x100B724F (-CheckIsExplorer@IsGameManager@@AAEJKPA_N@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Internal@Windows@@@Z @ 0x100B7495 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Inte.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AAEJU_GUID@@PAUGameConfigInfo@@@Z @ 0x101DEE22 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AAEJU_GUID@@PAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AAEJKU_GUID@@@Z @ 0x101E0521 (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AAEJKU_GUID@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z @ 0x101E05C8 (-UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z.c)
 */

void *__stdcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND a2, struct GameConfigInfo *a3)
{
  struct GameConfigInfo *v3; // ebx
  void *v4; // eax
  void *result; // eax
  int v6; // ecx
  void *v7; // eax
  void *v8; // esi
  void *updated; // eax
  void *v10; // eax
  struct _GUID v11; // [esp-14h] [ebp-70h]
  __int64 v12; // [esp-8h] [ebp-64h]
  struct _GUID v13; // [esp-8h] [ebp-64h]
  size_t v14; // [esp+8h] [ebp-54h]
  const char *v15; // [esp+10h] [ebp-4Ch]
  int v16; // [esp+14h] [ebp-48h]
  char v17; // [esp+1Fh] [ebp-3Dh] BYREF
  DWORD dwProcessId; // [esp+20h] [ebp-3Ch] BYREF
  IsGameManager *v19; // [esp+24h] [ebp-38h]
  HWND hWnd; // [esp+28h] [ebp-34h]
  unsigned int v21; // [esp+2Ch] [ebp-30h] BYREF
  int v22; // [esp+30h] [ebp-2Ch] BYREF
  struct GameConfigInfo *v23; // [esp+34h] [ebp-28h]
  struct _GUID v24; // [esp+38h] [ebp-24h] BYREF
  struct _GUID Buf1; // [esp+48h] [ebp-14h] BYREF

  v3 = a3;
  v19 = this;
  memset(&v24, 0, sizeof(v24));
  hWnd = a2;
  v23 = a3;
  dwProcessId = 0;
  v21 = 0;
  v4 = IsGameManager::EvaluateUseExperimentalKGL(this, 0);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v4,
      HIDWORD(v14),
      v15,
      v16);
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  result = (void *)IsGameManager::CheckIsExplorer(this, dwProcessId, (bool *)a3 + 2);
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)a3 + 2) )
      return 0;
    HIDWORD(v12) = (char *)a3 + 4;
    LODWORD(v12) = a3;
    hWnd = (HWND)IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
                   this,
                   (bool *)dwProcessId,
                   v12,
                   &v21,
                   &v24,
                   (HSTRING *)a3 + 8);
    if ( (int)hWnd >= 0 )
    {
      v6 = *((_DWORD *)this + 3);
      v22 = 0;
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, int, int *, int))(*(_DWORD *)v6 + 36))(
                     *(_DWORD *)(*(_DWORD *)v6 + 36),
                     v6,
                     v24.Data1,
                     *(_DWORD *)&v24.Data2,
                     *(_DWORD *)v24.Data4,
                     *(_DWORD *)&v24.Data4[4],
                     14,
                     &v22,
                     4);
      v8 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v7,
          HIDWORD(v14),
          v15,
          v16);
        return v8;
      }
      v3 = v23;
    }
    else
    {
      memset(&Buf1, 0, sizeof(Buf1));
      *(_DWORD *)&v11.Data4[4] = &Buf1;
      *(_DWORD *)v11.Data4 = (char *)a3 + 32;
      *(_QWORD *)&v11.Data1 = __PAIR64__(&v17, v21);
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  (RTL_SRWLOCK *)v19,
                  dwProcessId,
                  v11,
                  v24.Data1,
                  *(bool **)&v24.Data2,
                  *(struct Windows::Internal::String **)v24.Data4,
                  *(struct _GUID **)&v24.Data4[4]) >= 0 )
      {
        hWnd = 0;
        LODWORD(v14) = 16;
        *(_BYTE *)a3 = v17;
        if ( !memcmp(&Buf1, &dword_10036480, v14) )
          goto LABEL_16;
        v24 = Buf1;
      }
      if ( (int)hWnd < 0 )
      {
LABEL_8:
        *(_BYTE *)v3 = 0;
        return 0;
      }
    }
LABEL_16:
    if ( *(_BYTE *)v3 )
    {
      *(_QWORD *)&v13.Data1 = __PAIR64__(v24.Data1, (unsigned int)v3);
      *(_QWORD *)v13.Data4 = *(_QWORD *)&v24.Data2;
      IsGameManager::GetAutoGameModeFromGameConfigStore(v19, v13, *(struct GameConfigInfo **)&v24.Data4[4]);
      updated = (void *)IsGameManager::UpdateGameFullPathInGameConfigStore(v19, dwProcessId, v24);
      if ( (int)updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          updated,
          HIDWORD(v14),
          v15,
          v16);
      v10 = (void *)IsGameManager::UpdateGameLastRunTime(v19, v24);
      if ( (int)v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v10,
          HIDWORD(v14),
          v15,
          v16);
    }
    if ( (int)hWnd >= 0 )
      return 0;
    goto LABEL_8;
  }
  return result;
}

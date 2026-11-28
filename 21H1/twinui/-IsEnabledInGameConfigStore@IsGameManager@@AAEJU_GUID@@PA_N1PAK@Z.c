/*
 * XREFs of ?IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z @ 0x101DFAB2
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AAEJPBGPA_N1PAU_GUID@@PAK@Z @ 0x100AA286 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AAEJPBGPA_N1PAU_GUID@@PAK@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Internal@Windows@@@Z @ 0x100B7495 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Inte.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z @ 0x101DFE25 (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z.c)
 */

void *__thiscall IsGameManager::IsEnabledInGameConfigStore(
        IsGameManager *this,
        struct _GUID a2,
        bool *a3,
        bool *a4,
        unsigned int *a5)
{
  void *v5; // esi
  int v6; // edx
  const unsigned __int16 *v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  char v14; // [esp+1Bh] [ebp-1h]
  int retaddr; // [esp+20h] [ebp+4h]

  *(_BYTE *)a2.Data1 = 0;
  v13 = 4;
  **(_BYTE **)&a2.Data2 = 0;
  **(_DWORD **)a2.Data4 = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, bool *, bool *, unsigned int *, int, int *, int *))(**((_DWORD **)this + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 32),
                 *((_DWORD *)this + 3),
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 a4,
                 a5,
                 12,
                 &v12,
                 &v13);
  if ( (int)v5 < 0 )
  {
    v6 = 1406;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v5,
      (unsigned int)v8,
      v9,
      v10);
    return v5;
  }
  v13 = 4;
  **(_BYTE **)&a2.Data2 = v12 != 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, bool *, bool *, unsigned int *, int, int *, int *))(**((_DWORD **)this + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 32),
                 *((_DWORD *)this + 3),
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 a4,
                 a5,
                 9,
                 &v12,
                 &v13);
  if ( (int)v5 < 0 )
  {
    v6 = 1412;
    goto LABEL_3;
  }
  if ( !v12 )
    goto LABEL_12;
  v13 = 4;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, bool *, bool *, unsigned int *, int, int *, int *))(**((_DWORD **)this + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 32),
                 *((_DWORD *)this + 3),
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 a4,
                 a5,
                 11,
                 &v12,
                 &v13);
  if ( (int)v5 < 0 )
  {
    v6 = 1425;
    goto LABEL_3;
  }
  if ( v12 || **(_BYTE **)&a2.Data2 )
  {
LABEL_12:
    v14 = 0;
    GameDVRTraceProvider::IsGameManager_GameDVR_Disabled(v8);
  }
  else
  {
    v14 = 1;
  }
  v13 = 4;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, bool *, bool *, unsigned int *, _DWORD, _DWORD, int *))(**((_DWORD **)this + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 32),
                 *((_DWORD *)this + 3),
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 a4,
                 a5,
                 0,
                 *(_DWORD *)a2.Data4,
                 &v13);
  if ( (int)v5 < 0 )
  {
    v6 = 1446;
    goto LABEL_3;
  }
  *(_BYTE *)a2.Data1 = v14;
  return 0;
}

/*
 * XREFs of ?IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z @ 0x101DFC35
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z @ 0x100AA1A9 (-CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z @ 0x100E5FDF (-GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CompareOSVersion@IsGameManager@@AAEJPAGKPA_N@Z @ 0x101DEC92 (-CompareOSVersion@IsGameManager@@AAEJPAGKPA_N@Z.c)
 */

void *__thiscall IsGameManager::IsGameEnabled(IsGameManager *this, struct KnownGameList::IGameEntry *a2, bool *a3)
{
  IsGameManager *v3; // ecx
  void *GameEntryAttribs; // esi
  int v5; // edx
  bool v7; // al
  unsigned int v8; // [esp+0h] [ebp-228h]
  const char *v9; // [esp+4h] [ebp-224h]
  int v10; // [esp+8h] [ebp-220h]
  unsigned int v11; // [esp+Ch] [ebp-21Ch] BYREF
  bool v12; // [esp+11h] [ebp-217h] BYREF
  bool v13; // [esp+12h] [ebp-216h] BYREF
  bool v14; // [esp+13h] [ebp-215h] BYREF
  bool v15; // [esp+14h] [ebp-214h] BYREF
  bool v16; // [esp+15h] [ebp-213h] BYREF
  bool v17; // [esp+16h] [ebp-212h] BYREF
  bool v18; // [esp+17h] [ebp-211h] BYREF
  unsigned __int16 v19[262]; // [esp+18h] [ebp-210h] BYREF
  int retaddr; // [esp+22Ch] [ebp+4h]

  v11 = 260;
  GameEntryAttribs = (void *)IsGameManager::GetGameEntryAttribs(
                               (IsGameManager *)&v17,
                               a2,
                               &v17,
                               &v16,
                               &v12,
                               &v13,
                               &v14,
                               &v15,
                               v19,
                               &v11);
  if ( (int)GameEntryAttribs < 0 )
  {
    v5 = 2281;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      GameEntryAttribs,
      v8,
      v9,
      v10);
    return GameEntryAttribs;
  }
  v7 = !v17 && !v16;
  *a3 = v7;
  if ( v7 && v11 )
  {
    v18 = 0;
    GameEntryAttribs = (void *)IsGameManager::CompareOSVersion(v3, v19, v11, &v18);
    if ( (int)GameEntryAttribs < 0 )
    {
      v5 = 2289;
      goto LABEL_3;
    }
    *a3 = v18;
  }
  return 0;
}

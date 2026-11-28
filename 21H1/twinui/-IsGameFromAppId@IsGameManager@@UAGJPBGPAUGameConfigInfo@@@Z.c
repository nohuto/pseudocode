/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 * Callees:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z @ 0x100AA1A9 (-CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AAEJPBGPA_N1PAU_GUID@@PAK@Z @ 0x100AA286 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AAEJPBGPA_N1PAU_GUID@@PAK@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z @ 0x100AA312 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AAEJU_GUID@@PAUGameConfigInfo@@@Z @ 0x101DEE22 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AAEJU_GUID@@PAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z @ 0x101E05C8 (-UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z.c)
 */

int __stdcall IsGameManager::IsGameFromAppId(
        IsGameManager *this,
        const unsigned __int16 *a2,
        struct GameConfigInfo *a3)
{
  IsGameManager *v3; // eax
  int v4; // esi
  bool v6; // zf
  void *updated; // eax
  struct _GUID v8; // [esp-1Ch] [ebp-5Ch]
  struct _GUID v9; // [esp-14h] [ebp-54h]
  size_t v10; // [esp-4h] [ebp-44h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+8h] [ebp-38h]
  __int16 StackCookie; // [esp+Ch] [ebp-34h] BYREF
  bool StackCookie_2; // [esp+Eh] [ebp-32h] BYREF
  char StackCookie_3; // [esp+Fh] [ebp-31h] BYREF
  IsGameManager *StackCookie_4; // [esp+10h] [ebp-30h]
  _QWORD v17[3]; // [esp+14h] [ebp-2Ch] BYREF
  __int64 Buf1; // [esp+2Ch] [ebp-14h] BYREF
  __int64 v19; // [esp+34h] [ebp-Ch]

  StackCookie = 0;
  StackCookie_3 = 0;
  memset(&v17[1], 0, 16);
  LODWORD(v17[0]) = 0;
  StackCookie_4 = this;
  HIDWORD(v17[0]) = a2;
  *(_WORD *)a3 = 0;
  if ( IsGameManager::CheckStateRepositoryForIsGameFromAppId(
         this,
         a2,
         (bool *)&StackCookie,
         (struct _GUID *)&v17[1],
         (unsigned int *)v17) >= 0
    && (_BYTE)StackCookie )
  {
    *(_BYTE *)a3 = StackCookie;
  }
  else
  {
    StackCookie_2 = 0;
    if ( IsGameManager::CheckGameConfigStoreForIsGameFromAppId(
           StackCookie_4,
           (const unsigned __int16 *)HIDWORD(v17[0]),
           (bool *)&StackCookie + 1,
           &StackCookie_2,
           (struct _GUID *)&v17[1],
           (unsigned int *)v17) >= 0 )
    {
      *(_BYTE *)a3 = HIBYTE(StackCookie);
      *((_BYTE *)a3 + 4) = StackCookie_2;
    }
  }
  v3 = StackCookie_4;
  if ( LODWORD(v17[0]) != *((_DWORD *)StackCookie_4 + 7) )
  {
    LODWORD(Buf1) = 0;
    HIDWORD(Buf1) = *(&dword_10036480 + 1);
    v19 = *((_QWORD *)&dword_10036480 + 1);
    *(_DWORD *)v8.Data4 = &Buf1;
    *(_DWORD *)&v8.Data4[4] = v17[1];
    *(_QWORD *)&v8.Data1 = __PAIR64__(&StackCookie_3, v17[0]);
    if ( IsGameManager::CheckKGLForIsGameFromAppId(
           StackCookie_4,
           (const unsigned __int16 *)HIDWORD(v17[0]),
           v8,
           HIDWORD(v17[1]),
           (bool *)v17[2],
           (struct _GUID *)HIDWORD(v17[2])) >= 0 )
    {
      LODWORD(v10) = 16;
      *(_BYTE *)a3 = StackCookie_3;
      v6 = memcmp(&Buf1, &dword_10036480, v10) == 0;
      v3 = StackCookie_4;
      if ( !v6 )
      {
        v17[1] = Buf1;
        v17[2] = v19;
      }
    }
    else
    {
      v3 = StackCookie_4;
    }
  }
  if ( *(_BYTE *)a3 )
  {
    *(_QWORD *)&v9.Data1 = __PAIR64__(v17[1], (unsigned int)a3);
    *(_QWORD *)v9.Data4 = *(_QWORD *)((char *)&v17[1] + 4);
    IsGameManager::GetAutoGameModeFromGameConfigStore(v3, v9, (struct GameConfigInfo *)HIDWORD(v17[2]));
    updated = (void *)IsGameManager::UpdateGameLastRunTime(StackCookie_4, *(struct _GUID *)&v17[1]);
    if ( (int)updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        updated,
        HIDWORD(v10),
        v11,
        v12);
  }
  if ( HIDWORD(v17[0]) )
    v4 = Windows::Internal::String::_InitializeHelper(
           (struct GameConfigInfo *)((char *)a3 + 32),
           (const unsigned __int16 *)HIDWORD(v17[0]));
  else
    v4 = -2147467261;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)v4,
      HIDWORD(v10),
      v11,
      v12);
  return v4;
}

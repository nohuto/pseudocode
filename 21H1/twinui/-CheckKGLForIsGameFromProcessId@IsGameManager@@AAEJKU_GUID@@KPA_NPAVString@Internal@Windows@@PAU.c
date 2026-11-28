/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5420 (-GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z @ 0x101DFC35 (-IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 */

void *__thiscall IsGameManager::CheckKGLForIsGameFromProcessId(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct _GUID a3,
        unsigned int a4,
        bool *a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  CQueryKnownGameList *Ptr; // ecx
  int (__stdcall *v9)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::IGameEntry **); // esi
  int GameEntryFromPID; // eax
  IsGameManager *v11; // ecx
  void *IsGameEnabled; // esi
  int v13; // eax
  void *updated; // eax
  struct _GUID v16; // [esp-20h] [ebp-6Ch]
  size_t v17; // [esp-4h] [ebp-50h]
  unsigned int v18; // [esp+0h] [ebp-4Ch]
  const char *v19; // [esp+4h] [ebp-48h]
  int v20; // [esp+8h] [ebp-44h]
  RTL_SRWLOCK *SRWLock; // [esp+10h] [ebp-3Ch]
  struct KnownGameList::IGameEntry *v23; // [esp+24h] [ebp-28h] BYREF
  unsigned int Buf1; // [esp+28h] [ebp-24h] BYREF
  bool *v25; // [esp+2Ch] [ebp-20h]
  struct Windows::Internal::String *v26; // [esp+30h] [ebp-1Ch]
  struct _GUID *v27; // [esp+34h] [ebp-18h]
  int v28; // [esp+48h] [ebp-4h]

  Buf1 = a4;
  v25 = a5;
  SRWLock = this + 5;
  v26 = a6;
  v27 = a7;
  AcquireSRWLockShared(this + 5);
  v28 = 1;
  v23 = 0;
  **(_BYTE **)&a3.Data2 = 0;
  Ptr = (CQueryKnownGameList *)this[4].Ptr;
  if ( !Ptr )
  {
    v13 = -2147467261;
LABEL_5:
    IsGameEnabled = (void *)v13;
    goto LABEL_6;
  }
  v9 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::IGameEntry **))(*(_DWORD *)Ptr + 24);
  if ( v9 == CQueryKnownGameList::GetGameEntryFromPID )
    GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(Ptr, a2, &v23);
  else
    GameEntryFromPID = ((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::IGameEntry **), CQueryKnownGameList *, unsigned int, struct KnownGameList::IGameEntry **))v9)(
                         v9,
                         Ptr,
                         a2,
                         &v23);
  IsGameEnabled = (void *)GameEntryFromPID;
  v13 = -2147023728;
  if ( IsGameEnabled == (void *)-2147023728 || IsGameEnabled == (void *)-2147024894 )
    goto LABEL_5;
  if ( (int)IsGameEnabled >= 0
    && (IsGameEnabled = (void *)IsGameManager::IsGameEnabled(v11, v23, *(bool **)&a3.Data2), (int)IsGameEnabled >= 0) )
  {
    LODWORD(v17) = 16;
    if ( !memcmp(&Buf1, &dword_10036480, v17) )
    {
      *(_QWORD *)v16.Data4 = *(_QWORD *)a3.Data4;
      IsGameEnabled = 0;
      *(_QWORD *)&v16.Data1 = a3.Data1;
      updated = (void *)IsGameManager::UpdateGameConfigStoreFromKGL(
                          (IsGameManager *)this,
                          v23,
                          v16,
                          Buf1,
                          (bool)v25,
                          v26,
                          v27);
      if ( (int)updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          updated,
          v18,
          v19,
          v20);
      IsGameManager::SendAddGameToConfigStoreTelemetry((IsGameManager *)this, a2);
    }
    else
    {
      IsGameEnabled = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      IsGameEnabled,
      HIDWORD(v17),
      v19,
      v20);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease((int *)&v23);
  ReleaseSRWLockShared(SRWLock);
  return IsGameEnabled;
}

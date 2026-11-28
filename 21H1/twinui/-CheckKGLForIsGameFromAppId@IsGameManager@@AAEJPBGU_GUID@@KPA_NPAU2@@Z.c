/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z @ 0x100AA1A9
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080 (-IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UAGJPBGPAPAUIGameEntry@KnownGameList@@@Z @ 0x100AA250 (-GetGameEntryFromAppId@CQueryKnownGameList@@UAGJPBGPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z @ 0x101DFC35 (-IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z.c)
 */

int __thiscall IsGameManager::CheckKGLForIsGameFromAppId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID a3,
        unsigned int a4,
        struct Windows::Internal::String *a5,
        struct _GUID *a6)
{
  CQueryKnownGameList *Ptr; // ecx
  int (__stdcall *v7)(CQueryKnownGameList *__hidden, const unsigned __int16 *, struct KnownGameList::IGameEntry **); // esi
  void *GameEntryFromAppId; // eax
  IsGameManager *v9; // ecx
  int v10; // edi
  int v11; // esi
  void *IsGameEnabled; // eax
  void *updated; // eax
  struct _GUID v15; // [esp-20h] [ebp-68h]
  size_t v16; // [esp-4h] [ebp-4Ch]
  unsigned int v17; // [esp+0h] [ebp-48h]
  const char *v18; // [esp+4h] [ebp-44h]
  int v19; // [esp+8h] [ebp-40h]
  RTL_SRWLOCK *SRWLock; // [esp+10h] [ebp-38h]
  struct KnownGameList::IGameEntry *v22; // [esp+20h] [ebp-28h] BYREF
  unsigned int Buf1; // [esp+24h] [ebp-24h] BYREF
  unsigned int v24; // [esp+28h] [ebp-20h]
  struct Windows::Internal::String *v25; // [esp+2Ch] [ebp-1Ch]
  struct _GUID *v26; // [esp+30h] [ebp-18h]
  int v27; // [esp+44h] [ebp-4h]

  Buf1 = *(_DWORD *)&a3.Data4[4];
  v24 = a4;
  SRWLock = this + 5;
  v25 = a5;
  v26 = a6;
  AcquireSRWLockShared(this + 5);
  v27 = 1;
  v22 = 0;
  **(_BYTE **)&a3.Data2 = 0;
  Ptr = (CQueryKnownGameList *)this[4].Ptr;
  if ( Ptr )
  {
    v7 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_DWORD *)Ptr + 28);
    if ( v7 == CQueryKnownGameList::GetGameEntryFromAppId )
      GameEntryFromAppId = (void *)CQueryKnownGameList::GetGameEntryFromAppId(Ptr, a2, &v22);
    else
      GameEntryFromAppId = (void *)((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, const unsigned __int16 *, struct KnownGameList::IGameEntry **), CQueryKnownGameList *, const unsigned __int16 *, struct KnownGameList::IGameEntry **))v7)(
                                     v7,
                                     Ptr,
                                     a2,
                                     &v22);
    v10 = (int)GameEntryFromAppId;
    v11 = -2147023728;
    if ( GameEntryFromAppId != (void *)-2147023728 )
    {
      if ( (int)GameEntryFromAppId >= 0 )
      {
        IsGameEnabled = (void *)IsGameManager::IsGameEnabled(v9, v22, *(bool **)&a3.Data2);
        v11 = (int)IsGameEnabled;
        if ( (int)IsGameEnabled >= 0 )
        {
          LODWORD(v16) = 16;
          if ( !memcmp(&Buf1, &dword_10036480, v16) )
          {
            *(_DWORD *)&v15.Data4[4] = *(_DWORD *)a3.Data4;
            *(_DWORD *)v15.Data4 = 0;
            *(_QWORD *)&v15.Data1 = a3.Data1;
            updated = (void *)IsGameManager::UpdateGameConfigStoreFromKGL(
                                (IsGameManager *)this,
                                v22,
                                v15,
                                Buf1,
                                v24,
                                v25,
                                v26);
            if ( (int)updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated,
                v17,
                v18,
                v19);
          }
          v11 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            IsGameEnabled,
            HIDWORD(v16),
            v18,
            v19);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          GameEntryFromAppId,
          HIDWORD(v16),
          v18,
          v19);
        v11 = v10;
      }
    }
  }
  else
  {
    v11 = -2147467261;
  }
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(&v22);
  ReleaseSRWLockShared(SRWLock);
  return v11;
}

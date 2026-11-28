/*
 * XREFs of ?GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5420
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU.c)
 * Callees:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x100B51B4 (-GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CQueryKnownGameList::GetGameEntryFromPID(
        CQueryKnownGameList *this,
        unsigned int a2,
        struct KnownGameList::IGameEntry **a3)
{
  void *ProcessNameByPID; // eax
  void *v4; // edi
  unsigned __int16 *v5; // ebx
  void *GameEntryByIdentifier; // eax
  int v7; // edi
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  unsigned __int16 *v13[4]; // [esp+14h] [ebp-10h] BYREF

  v13[0] = 0;
  if ( !a3 )
  {
    v8 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v10,
      v11,
      v12);
    return (void *)v8;
  }
  *a3 = 0;
  ProcessNameByPID = (void *)CQueryKnownGameList::GetProcessNameByPID(this, a2, (const unsigned __int16 **)v13);
  v4 = ProcessNameByPID;
  if ( (int)ProcessNameByPID >= 0 )
  {
    v5 = v13[0];
    v13[3] = 0;
    GameEntryByIdentifier = (void *)CQueryKnownGameList::GetGameEntryByIdentifier(this, v13[0], a2, a3);
    v7 = (int)GameEntryByIdentifier;
    v8 = -2147023728;
    if ( GameEntryByIdentifier != (void *)-2147023728 )
    {
      if ( (int)GameEntryByIdentifier >= 0 )
      {
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          GameEntryByIdentifier,
          v10,
          v11,
          v12);
        v5 = v13[0];
        v8 = v7;
      }
    }
    operator delete[](v5);
    return (void *)v8;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    ProcessNameByPID,
    v10,
    v11,
    v12);
  return v4;
}

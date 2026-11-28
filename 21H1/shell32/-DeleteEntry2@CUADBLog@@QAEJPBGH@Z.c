/*
 * XREFs of ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ @ 0x6995FE98 (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ.c)
 *     ?DeleteEntry@CUserAssist@@UAGJPBU_GUID@@PBG@Z @ 0x69C96A80 (-DeleteEntry@CUserAssist@@UAGJPBU_GUID@@PBG@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 * Callees:
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z @ 0x69C97A7B (-_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z.c)
 *     ?GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z @ 0x69C97EE3 (-GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z.c)
 *     ?RemoveValues@CUASession@@UAEXPBUSNMaxEntry@@@Z @ 0x69C97F10 (-RemoveValues@CUASession@@UAEXPBUSNMaxEntry@@@Z.c)
 */

struct CUADBLog *__thiscall CUADBLog::DeleteEntry2(_RTL_CRITICAL_SECTION *this, unsigned __int16 *a2, int a3)
{
  int CountWithDefault; // eax
  struct CUADBLog *v5; // edi
  const struct FNNRW3 *v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-288h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-284h]
  _DWORD v10[2]; // [esp+10h] [ebp-278h] BYREF
  _BYTE v11[4]; // [esp+18h] [ebp-270h] BYREF
  int v12; // [esp+1Ch] [ebp-26Ch]
  int v13; // [esp+24h] [ebp-264h]
  int v14; // [esp+5Ch] [ebp-22Ch]
  int v15; // [esp+64h] [ebp-224h]
  _DWORD v16[3]; // [esp+68h] [ebp-220h] BYREF
  char v17[528]; // [esp+74h] [ebp-214h] BYREF

  if ( !CUADBLog::_TryLockShort(this) )
    return (struct CUADBLog *)CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0);
  CUACount::CUACount((CUACount *)v11);
  CountWithDefault = CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, a3, (struct CUACount *)v11);
  v5 = (struct CUADBLog *)CountWithDefault;
  if ( CountWithDefault >= 0 )
  {
    if ( a3 )
    {
      v14 = 1;
      goto LABEL_7;
    }
    if ( !CountWithDefault )
    {
      v15 |= 4u;
LABEL_7:
      v16[0] = v12;
      v16[1] = CUACount::GetCount(v11, 1);
      v16[2] = v13;
      v5 = (struct CUADBLog *)StringCchCopyW(260, v17, a2, v8, v9);
      if ( (int)v5 >= 0 )
      {
        CUASession::RemoveValues((CUASession *)&this[36].OwningThread, (const struct SNMaxEntry *)v16);
        v10[0] = this;
        v10[1] = a2;
        v5 = (struct CUADBLog *)CUACount::SaveTo((CUACount *)v11, 1, v6, (struct NRWINFO *)v10);
        if ( (int)v5 >= 0 )
          CUADBLog::_SaveSession((CUADBLog *)this, v5, (int)this);
      }
    }
  }
  LeaveCriticalSection(this + 1);
  return v5;
}

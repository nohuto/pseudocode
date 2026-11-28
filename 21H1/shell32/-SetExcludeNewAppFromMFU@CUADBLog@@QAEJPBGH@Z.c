/*
 * XREFs of ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A
 * Callers:
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z @ 0x69C97A7B (-_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z.c)
 *     ?GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z @ 0x69C97EE3 (-GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z.c)
 */

struct CUADBLog *__thiscall CUADBLog::SetExcludeNewAppFromMFU(
        _RTL_CRITICAL_SECTION *this,
        unsigned __int16 *a2,
        int a3)
{
  const struct FNNRW3 *v4; // ecx
  struct CUADBLog *CountWithDefault; // edi
  int v7; // [esp+Ch] [ebp-64h]
  _DWORD v8[2]; // [esp+10h] [ebp-60h] BYREF
  _BYTE v9[4]; // [esp+18h] [ebp-58h] BYREF
  int v10; // [esp+1Ch] [ebp-54h]
  int v11; // [esp+24h] [ebp-4Ch]
  int v12; // [esp+5Ch] [ebp-14h]

  v7 = 0;
  if ( CUADBLog::_TryLockShort(this) )
  {
    CUACount::CUACount((CUACount *)v9);
    CountWithDefault = (struct CUADBLog *)CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, 0, (struct CUACount *)v9);
    if ( (int)CountWithDefault >= 0 )
    {
      if ( v10 || CUACount::GetCount(v9, 1) || v11 )
        v7 = 1;
      v12 = a3;
      v8[0] = this;
      v8[1] = a2;
      CountWithDefault = (struct CUADBLog *)CUACount::SaveTo((CUACount *)v9, 1, v4, (struct NRWINFO *)v8);
      if ( (int)CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)this, CountWithDefault, (int)this);
    }
    LeaveCriticalSection(this + 1);
  }
  else
  {
    CountWithDefault = (struct CUADBLog *)CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0);
  }
  if ( v7 )
    return CUADBLog::DeleteEntry2(this, a2, 0);
  return CountWithDefault;
}

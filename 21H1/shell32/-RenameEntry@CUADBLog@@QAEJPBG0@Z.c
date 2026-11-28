/*
 * XREFs of ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5
 * Callers:
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ @ 0x6995FE98 (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ.c)
 *     ?RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z @ 0x69C96BD0 (-RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z.c)
 * Callees:
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IAEJPBG0@Z @ 0x69C979B1 (-_CheckRenameNMaxEntries@CUADBLog@@IAEJPBG0@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z @ 0x69C97A7B (-_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z.c)
 */

int __thiscall CUADBLog::RenameEntry(_RTL_CRITICAL_SECTION *this, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  const struct FNNRW3 *v4; // ecx
  const struct FNNRW3 *v5; // ecx
  int v6; // esi
  uintptr_t StackCookie; // [esp+Ch] [ebp-64h] BYREF
  const unsigned __int16 *v9; // [esp+14h] [ebp-5Ch]
  _BYTE v10[76]; // [esp+18h] [ebp-58h] BYREF
  int v11; // [esp+64h] [ebp-Ch]

  if ( !CUADBLog::_TryLockShort(this) )
    return CUADBLog::_QueueDeleteOrRename(this, 1, a2, a3);
  CUACount::CUACount((CUACount *)v10);
  if ( CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, 0, (struct CUACount *)v10) )
  {
    v6 = -2147467259;
  }
  else
  {
    HIDWORD(StackCookie) = this;
    v9 = a3;
    v6 = CUACount::SaveTo((CUACount *)v10, 1, v4, (struct NRWINFO *)((char *)&StackCookie + 4));
    if ( v6 >= 0 )
    {
      v11 |= 4u;
      v9 = a2;
      v6 = CUACount::SaveTo((CUACount *)v10, 1, v5, (struct NRWINFO *)((char *)&StackCookie + 4));
      if ( v6 >= 0 )
      {
        v6 = CUADBLog::_CheckRenameNMaxEntries((CUADBLog *)this, a2, a3);
        if ( v6 >= 0 )
          CUADBLog::_SaveSession((CUADBLog *)this, (struct CUADBLog *)this, v6);
      }
    }
  }
  LeaveCriticalSection(this + 1);
  return v6;
}

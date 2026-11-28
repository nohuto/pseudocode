/*
 * XREFs of ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6
 * Callers:
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IAEHXZ @ 0x69917D85 (-_CheckSessionExpired@CUADBLog@@IAEHXZ.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::SetUserTime(_RTL_CRITICAL_SECTION *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // ebx
  int CountWithDefault; // esi
  struct CUADBLog *v6; // edi
  const struct FNNRW3 *v7; // ecx
  _DWORD v10[2]; // [esp+18h] [ebp-64h] BYREF
  _BYTE v11[12]; // [esp+20h] [ebp-5Ch] BYREF
  unsigned int v12; // [esp+2Ch] [ebp-50h]
  struct CUADBLog *v13; // [esp+68h] [ebp-14h]

  v4 = this;
  CountWithDefault = 0;
  *a4 = 0;
  if ( CUADBLog::_TryLockShort(this) )
  {
    CUACount::CUACount((CUACount *)v11);
    CountWithDefault = CUADBLog::_GetCountWithDefault((CUADBLog *)v4, a2, 0, (struct CUACount *)v11);
    if ( CountWithDefault >= 0 )
    {
      v6 = v13;
      (*(void (__thiscall **)(struct CUADBLog *, unsigned int))(*(_DWORD *)v13 + 24))(v13, a3 - v12);
      v12 = a3;
      v4 = this;
      CUADBLog::_CheckUpdateNMax((CUADBLog *)this, a2, (struct CUACount *)v11);
      v10[0] = this;
      v10[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v11, 1, v7, (struct NRWINFO *)v10);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)this, v6, CountWithDefault);
    }
    *a4 = CUADBLog::_CheckSessionExpired((CUADBLog *)v4);
    LeaveCriticalSection(v4 + 1);
  }
  return CountWithDefault;
}

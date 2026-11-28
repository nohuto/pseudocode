/*
 * XREFs of ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1
 * Callers:
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetCount@CUACount@@QAEXW4_tagCOUNTTYPE@@I@Z @ 0x69C97F7D (-SetCount@CUACount@@QAEXW4_tagCOUNTTYPE@@I@Z.c)
 */

struct CUADBLog *__thiscall CUADBLog::SetCount(_RTL_CRITICAL_SECTION *this, unsigned __int16 *a2, int a3, int a4)
{
  struct CUADBLog *CountWithDefault; // edi
  const struct FNNRW3 *v6; // ecx
  _DWORD v8[2]; // [esp+10h] [ebp-64h] BYREF
  _BYTE v9[84]; // [esp+18h] [ebp-5Ch] BYREF

  CountWithDefault = 0;
  if ( CUADBLog::_TryLockShort(this) )
  {
    CUACount::CUACount((CUACount *)v9);
    CountWithDefault = (struct CUADBLog *)CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, 0, (struct CUACount *)v9);
    if ( (int)CountWithDefault >= 0 )
    {
      CUACount::SetCount(v9, a3, a4);
      CUADBLog::_CheckUpdateNMax((CUADBLog *)this, a2, (struct CUACount *)v9);
      v8[0] = this;
      v8[1] = a2;
      CountWithDefault = (struct CUADBLog *)CUACount::SaveTo((CUACount *)v9, 1, v6, (struct NRWINFO *)v8);
      if ( (int)CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)this, CountWithDefault, (int)this);
    }
    LeaveCriticalSection(this + 1);
  }
  return CountWithDefault;
}

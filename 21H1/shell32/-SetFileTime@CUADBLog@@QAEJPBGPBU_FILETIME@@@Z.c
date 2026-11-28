/*
 * XREFs of ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829
 * Callers:
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CUADBLog *__thiscall CUADBLog::SetFileTime(
        _RTL_CRITICAL_SECTION *this,
        unsigned __int16 *a2,
        const struct _FILETIME *a3)
{
  struct CUADBLog *CountWithDefault; // edi
  _DWORD v6[2]; // [esp+10h] [ebp-60h] BYREF
  _BYTE v7[60]; // [esp+18h] [ebp-58h] BYREF
  struct _FILETIME v8; // [esp+54h] [ebp-1Ch]

  CountWithDefault = 0;
  if ( CUADBLog::_TryLockShort(this) )
  {
    CUACount::CUACount((CUACount *)v7);
    CountWithDefault = (struct CUADBLog *)CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, 0, (struct CUACount *)v7);
    if ( (int)CountWithDefault >= 0 )
    {
      v6[0] = this;
      v6[1] = a2;
      v8 = *a3;
      CountWithDefault = (struct CUADBLog *)CUACount::SaveTo(
                                              (CUACount *)v7,
                                              1,
                                              (const struct FNNRW3 *)a3,
                                              (struct NRWINFO *)v6);
      if ( (int)CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)this, CountWithDefault, (int)this);
    }
    LeaveCriticalSection(this + 1);
  }
  return CountWithDefault;
}

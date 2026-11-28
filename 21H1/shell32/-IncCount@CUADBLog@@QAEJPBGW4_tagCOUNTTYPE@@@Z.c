/*
 * XREFs of ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 * Callees:
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     ?IncCount@CUACount@@QAEXW4_tagCOUNTTYPE@@@Z @ 0x69964015 (-IncCount@CUACount@@QAEXW4_tagCOUNTTYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::IncCount(_RTL_CRITICAL_SECTION *this, unsigned __int16 *a2, int a3)
{
  int v4; // edi
  const struct FNNRW3 *v5; // ecx
  _DWORD v7[2]; // [esp+10h] [ebp-70h] BYREF
  _BYTE v8[60]; // [esp+18h] [ebp-68h] BYREF
  _FILETIME FileTime; // [esp+54h] [ebp-2Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+6Ch] [ebp-14h] BYREF

  v4 = 0;
  if ( CUADBLog::_TryLockShort(this) )
  {
    CUACount::CUACount((CUACount *)v8);
    CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, 1, (struct CUACount *)v8);
    CUACount::IncCount(v8, a3);
    if ( !a3 )
    {
      GetSystemTime(&SystemTime);
      SystemTimeToFileTime(&SystemTime, &FileTime);
    }
    CUADBLog::_CheckUpdateNMax((CUADBLog *)this, a2, (struct CUACount *)v8);
    v7[0] = this;
    v7[1] = a2;
    v4 = CUACount::SaveTo((CUACount *)v8, 1, v5, (struct NRWINFO *)v7);
    if ( v4 >= 0 )
      CUADBLog::_SaveSession((CUADBLog *)this);
    LeaveCriticalSection(this + 1);
  }
  return v4;
}

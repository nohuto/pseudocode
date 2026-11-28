/*
 * XREFs of ?_LoadSession@CUADBLog@@IAEJXZ @ 0x69917DA9
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IAEHXZ @ 0x69917D85 (-_CheckSessionExpired@CUADBLog@@IAEHXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?Initialize@CUASession@@QAEJXZ @ 0x69919627 (-Initialize@CUASession@@QAEJXZ.c)
 *     ?LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996BD98 (-LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::_LoadSession(CUADBLog *this)
{
  int result; // eax
  _DWORD v3[2]; // [esp+4h] [ebp-Ch] BYREF

  result = 0;
  if ( *((_DWORD *)this + 290) )
  {
    v3[0] = this;
    v3[1] = L"UEME_CTLSESSION";
    result = CUASession::LoadFrom((CUADBLog *)((char *)this + 1164), this, (struct NRWINFO *)v3);
    if ( result < 0 )
      result = CUASession::Initialize((CUADBLog *)((char *)this + 1164));
    *((_DWORD *)this + 290) = 0;
  }
  return result;
}

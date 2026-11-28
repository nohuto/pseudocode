/*
 * XREFs of ?_MakeEveryoneSid@CSidResolver@@AAEJXZ @ 0x6996E537
 * Callers:
 *     ?_IsEveryoneSID@CSidResolver@@AAEHPAX@Z @ 0x6996E505 (-_IsEveryoneSID@CSidResolver@@AAEHPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CSidResolver::_MakeEveryoneSid(CSidResolver *this)
{
  unsigned int v2; // esi
  HLOCAL v3; // eax
  signed int LastError; // eax
  bool v6; // sf
  SIZE_T v7; // [esp-4h] [ebp-14h]
  DWORD cbSid; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 5) )
  {
    LODWORD(v7) = 68;
    v2 = -2147024882;
    cbSid = 68;
    v3 = LocalAlloc(0x40u, v7);
    *((_DWORD *)this + 5) = v3;
    if ( v3 )
    {
      if ( CreateWellKnownSid(WinWorldSid, 0, v3, &cbSid) )
      {
        return 0;
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          v2 = (unsigned __int16)LastError | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          v2 = -2147467259;
        LocalFree(*((HLOCAL *)this + 5));
        *((_DWORD *)this + 5) = 0;
      }
    }
  }
  return v2;
}

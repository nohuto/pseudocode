/*
 * XREFs of ?Initialize@CPerUserGlobalMutex@@QAEJPBG0@Z @ 0x69BDF747
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0 (-InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetUserSid@CPerUserGlobalMutex@@AAEJPAPAG@Z @ 0x69BE0711 (-_GetUserSid@CPerUserGlobalMutex@@AAEJPAPAG@Z.c)
 */

int __thiscall CPerUserGlobalMutex::Initialize(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // eax
  unsigned __int16 *v4; // edi
  int UserSid; // esi
  HLOCAL hMem; // [esp+Ch] [ebp-8h] BYREF

  v3 = a3;
  v4 = (unsigned __int16 *)((char *)this + 4);
  UserSid = -2147023649;
  if ( !*((_WORD *)this + 2) )
  {
    hMem = 0;
    if ( a3
      || (UserSid = CPerUserGlobalMutex::_GetUserSid(0, (unsigned __int16 **)&hMem),
          v3 = (unsigned __int16 *)hMem,
          UserSid >= 0) )
    {
      UserSid = StringCchPrintfW((va_list)v4, v4, 260, L"Global\\%s_%s", a2, v3);
      v3 = (unsigned __int16 *)hMem;
    }
    LocalFree(v3);
  }
  return UserSid;
}

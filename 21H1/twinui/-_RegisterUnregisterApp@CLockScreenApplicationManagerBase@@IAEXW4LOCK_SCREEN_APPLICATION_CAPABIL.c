/*
 * XREFs of ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGI_N@Z @ 0x103E6CEC
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z @ 0x103E58C0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAPBGI_N@Z @ 0x103E6DE6 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_SSSd@32 @ 0x103E79DF (_WPP_SF_SSSd@32.c)
 *     _WPP_SF_SSSdd@36 @ 0x103E7AB5 (_WPP_SF_SSSdd@36.c)
 */

int __thiscall CLockScreenApplicationManagerBase::_RegisterUnregisterApp(
        void *this,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5)
{
  int result; // eax
  char v6; // si
  const wchar_t *v7; // eax
  const wchar_t *v8; // edx
  const wchar_t *v9; // eax
  const wchar_t *v10; // edx

  result = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, int, int, _DWORD))(*(_DWORD *)this + 16))(
             *(_DWORD *)(*(_DWORD *)this + 16),
             this,
             a2,
             0,
             a3,
             a4,
             a5);
  v6 = result;
  if ( result < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      if ( a2 == 1 )
      {
        v9 = L"Tile";
      }
      else if ( a2 == 2 )
      {
        v9 = L"Badge";
      }
      else
      {
        v9 = L"Alarm";
        if ( a2 != 16 )
          v9 = (const wchar_t *)L"Unknown";
      }
      v10 = L"unregister";
      if ( !a5 )
        v10 = L"register";
      return WPP_SF_SSSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), (int)v10, (int)v9, a3, a4, v6);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    if ( a2 == 1 )
    {
      v7 = L"Tile";
    }
    else if ( a2 == 2 )
    {
      v7 = L"Badge";
    }
    else
    {
      v7 = L"Alarm";
      if ( a2 != 16 )
        v7 = (const wchar_t *)L"Unknown";
    }
    v8 = L"unregistered";
    if ( !a5 )
      v8 = L"registered";
    return WPP_SF_SSSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (int)v8, (int)v7, a3, a4);
  }
  return result;
}

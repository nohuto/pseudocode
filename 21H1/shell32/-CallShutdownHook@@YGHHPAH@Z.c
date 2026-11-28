/*
 * XREFs of ?CallShutdownHook@@YGHHPAH@Z @ 0x69A92461
 * Callers:
 *     ?CloseWindowsDialog@@YGKPAUHWND__@@HK@Z @ 0x69A924C6 (-CloseWindowsDialog@@YGKPAUHWND__@@HK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetShutdownHookMessage@@YGIH@Z @ 0x69A92622 (-GetShutdownHookMessage@@YGIH@Z.c)
 *     ?GetShutdownHookWindow@@YGPAUHWND__@@XZ @ 0x69A9264F (-GetShutdownHookWindow@@YGPAUHWND__@@XZ.c)
 */

int __fastcall CallShutdownHook(UINT a1, _DWORD *a2)
{
  int v3; // esi
  HWND ShutdownHookWindow; // edi
  UINT ShutdownHookMessage; // eax
  int v7; // [esp+0h] [ebp-14h]
  UINT v8; // [esp+0h] [ebp-14h]
  ULONG_PTR *v9; // [esp+4h] [ebp-10h]
  UINT fuFlags; // [esp+Ch] [ebp-8h] BYREF

  fuFlags = a1;
  v3 = 0;
  ShutdownHookWindow = GetShutdownHookWindow();
  if ( ShutdownHookWindow )
  {
    ShutdownHookMessage = GetShutdownHookMessage(v7);
    if ( ShutdownHookMessage )
    {
      if ( (unsigned int)SendMessageTimeoutW(
                           ShutdownHookWindow,
                           ShutdownHookMessage,
                           0LL,
                           0x3E800000002LL,
                           (UINT)&fuFlags,
                           v8,
                           v9)
        && fuFlags == -1 )
      {
        *a2 = 0;
        return 1;
      }
    }
  }
  return v3;
}

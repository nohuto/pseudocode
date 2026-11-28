/*
 * XREFs of ?GetShutdownHookMessage@@YGIH@Z @ 0x69A92622
 * Callers:
 *     ?CallShutdownHook@@YGHHPAH@Z @ 0x69A92461 (-CallShutdownHook@@YGHHPAH@Z.c)
 * Callees:
 *     <none>
 */

UINT __thiscall GetShutdownHookMessage(char *this)
{
  char *v1; // ecx
  char *v2; // ecx
  const WCHAR *v4; // eax

  v1 = this - 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 != (char *)1 )
        return 0;
      v4 = L"ShellShutdown_Disconnect";
    }
    else
    {
      v4 = L"ShellShutdown_Shutdown";
    }
  }
  else
  {
    v4 = L"ShellShutdown_Logoff";
  }
  return RegisterWindowMessageW(v4);
}

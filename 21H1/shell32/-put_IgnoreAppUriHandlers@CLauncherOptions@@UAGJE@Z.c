/*
 * XREFs of ?put_IgnoreAppUriHandlers@CLauncherOptions@@UAGJE@Z @ 0x699711D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::put_IgnoreAppUriHandlers(CLauncherOptions *this, char a2)
{
  *((_BYTE *)this + 46) = a2;
  return 0;
}

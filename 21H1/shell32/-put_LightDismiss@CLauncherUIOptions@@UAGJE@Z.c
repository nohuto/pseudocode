/*
 * XREFs of ?put_LightDismiss@CLauncherUIOptions@@UAGJE@Z @ 0x69ACF9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::put_LightDismiss(CLauncherUIOptions *this, char a2)
{
  *((_BYTE *)this + 68) = a2 != 0;
  return 0;
}

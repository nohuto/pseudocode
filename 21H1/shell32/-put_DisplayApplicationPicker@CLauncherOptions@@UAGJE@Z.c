/*
 * XREFs of ?put_DisplayApplicationPicker@CLauncherOptions@@UAGJE@Z @ 0x69971170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::put_DisplayApplicationPicker(CLauncherOptions *this, char a2)
{
  *((_BYTE *)this + 101) = a2;
  return 0;
}

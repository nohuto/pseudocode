/*
 * XREFs of ?put_TreatAsUntrusted@CLauncherOptions@@UAGJE@Z @ 0x69971230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::put_TreatAsUntrusted(CLauncherOptions *this, char a2)
{
  *((_BYTE *)this + 100) = a2;
  return 0;
}

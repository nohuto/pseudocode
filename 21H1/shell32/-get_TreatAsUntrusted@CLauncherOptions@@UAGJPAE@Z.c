/*
 * XREFs of ?get_TreatAsUntrusted@CLauncherOptions@@UAGJPAE@Z @ 0x69971130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::get_TreatAsUntrusted(CLauncherOptions *this, unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 100);
  return 0;
}

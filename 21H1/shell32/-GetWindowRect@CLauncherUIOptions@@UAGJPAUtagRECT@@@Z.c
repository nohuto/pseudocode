/*
 * XREFs of ?GetWindowRect@CLauncherUIOptions@@UAGJPAUtagRECT@@@Z @ 0x69971010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::GetWindowRect(CLauncherUIOptions *this, struct tagRECT *a2)
{
  *a2 = *(struct tagRECT *)((char *)this + 40);
  return *((_DWORD *)this + 14);
}

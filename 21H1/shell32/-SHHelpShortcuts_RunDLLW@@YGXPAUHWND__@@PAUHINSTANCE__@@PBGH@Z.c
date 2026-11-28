/*
 * XREFs of ?SHHelpShortcuts_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z @ 0x69A59300
 * Callers:
 *     <none>
 * Callees:
 *     _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340 (_SHHelpShortcuts_RunDLL_Common@16.c)
 */

void __thiscall SHHelpShortcuts_RunDLLW(void *this, HWND hwnd, HINSTANCE a3, LPCWCH lpString1, int a5)
{
  SHHelpShortcuts_RunDLL_Common(hwnd, lpString1, (int)this);
}

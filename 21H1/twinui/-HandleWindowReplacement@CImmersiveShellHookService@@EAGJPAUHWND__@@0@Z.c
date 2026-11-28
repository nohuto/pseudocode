/*
 * XREFs of ?HandleWindowReplacement@CImmersiveShellHookService@@EAGJPAUHWND__@@0@Z @ 0x10380CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveShellHookService::HandleWindowReplacement(CImmersiveShellHookService *this, HWND a2, HWND a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, HWND, HWND); // ecx

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, HWND, HWND))(**((_DWORD **)this + 38) + 24);
  return v3(v3, *((_DWORD *)this + 38), *((_DWORD *)this + 34), a2, a3);
}

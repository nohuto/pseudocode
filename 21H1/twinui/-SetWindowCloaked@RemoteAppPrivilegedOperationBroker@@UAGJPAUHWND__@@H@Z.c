/*
 * XREFs of ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@UAGJPAUHWND__@@H@Z @ 0x10349200
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall RemoteAppPrivilegedOperationBroker::SetWindowCloaked(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        int a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, HWND, bool); // ecx

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, bool))(**((_DWORD **)this + 3) + 12);
  return v3(v3, *((_DWORD *)this + 3), a2, a3 != 0);
}

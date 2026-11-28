/*
 * XREFs of ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@UAGJPAUHWND__@@PBUtagRECT@@@Z @ 0x10349230
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        const struct tagRECT *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, HWND, const struct tagRECT *, _DWORD, int); // ecx

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct tagRECT *, _DWORD, int))(**((_DWORD **)this + 4) + 12);
  return v3(v3, *((_DWORD *)this + 4), a2, a3, 0, 1);
}

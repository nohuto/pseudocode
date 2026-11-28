/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UAEPAXI@Z @ 0x10348F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

RemoteAppPrivilegedOperationBroker *__thiscall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
        RemoteAppPrivilegedOperationBroker *this,
        char a2)
{
  int v3; // ecx
  int v4; // ecx

  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    *((_DWORD *)this + 4) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    *((_DWORD *)this + 3) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

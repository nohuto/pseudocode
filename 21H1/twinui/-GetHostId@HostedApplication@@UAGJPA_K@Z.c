/*
 * XREFs of ?GetHostId@HostedApplication@@UAGJPA_K@Z @ 0x101B8AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall HostedApplication::GetHostId(HostedApplication *this, unsigned __int64 *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int64 *))(**((_DWORD **)this + 8) + 316))(
           *(_DWORD *)(**((_DWORD **)this + 8) + 316),
           *((_DWORD *)this + 8),
           a2);
}

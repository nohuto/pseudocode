/*
 * XREFs of ?ForgetTerminatedConnection@ProjectCharmSession@@UAGXXZ @ 0x10373CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall ProjectCharmSession::ForgetTerminatedConnection(ProjectCharmSession *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 32))(
    *(_DWORD *)(**((_DWORD **)this + 17) + 32),
    *((_DWORD *)this + 17));
}

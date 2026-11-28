/*
 * XREFs of ?GetCurrentConnection@ProjectCharmSession@@UAGXPAPAUIMiracastConnection@@@Z @ 0x10373D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall ProjectCharmSession::GetCurrentConnection(ProjectCharmSession *this, struct IMiracastConnection **a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, struct IMiracastConnection **))(**((_DWORD **)this + 17) + 28))(
    *(_DWORD *)(**((_DWORD **)this + 17) + 28),
    *((_DWORD *)this + 17),
    a2);
}

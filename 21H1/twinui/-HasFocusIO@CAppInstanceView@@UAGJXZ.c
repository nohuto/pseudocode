/*
 * XREFs of ?HasFocusIO@CAppInstanceView@@UAGJXZ @ 0x10304B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppInstanceView::HasFocusIO(CAppInstanceView *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 32) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 32) + 16),
           *((_DWORD *)this + 32));
}

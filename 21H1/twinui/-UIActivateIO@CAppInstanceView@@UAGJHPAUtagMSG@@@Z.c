/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UAGJHPAUtagMSG@@@Z @ 0x103053F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, int a2, struct tagMSG *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int, struct tagMSG *))(**((_DWORD **)this + 32) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 32) + 12),
           *((_DWORD *)this + 32),
           a2,
           a3);
}

/*
 * XREFs of ?OnBackNavigated@ComponentUIHostedAppFrame@@AAEJPAUIInspectable@@_N@Z @ 0x10321140
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall ComponentUIHostedAppFrame::OnBackNavigated(
        ComponentUIHostedAppFrame *this,
        struct IInspectable *a2,
        int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 34);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, 0, a3);
  return 0;
}

/*
 * XREFs of ?_AddDesktopTask@CDesktopBrowser@@IAEJPAUIRunnableTask@@K@Z @ 0x6996B7D3
 * Callers:
 *     ?_OnAddToRecent@CDesktopBrowser@@IAEXPAXK@Z @ 0x6996B77D (-_OnAddToRecent@CDesktopBrowser@@IAEXPAXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitScheduler@CDesktopBrowser@@IAEJXZ @ 0x6996B80E (-_InitScheduler@CDesktopBrowser@@IAEJXZ.c)
 */

int __thiscall CDesktopBrowser::_AddDesktopTask(CDesktopBrowser *this, struct IRunnableTask *a2, unsigned int a3)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, struct IRunnableTask *, int *, _DWORD, int); // ecx

  result = CDesktopBrowser::_InitScheduler(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IRunnableTask *, int *, _DWORD, int))(**((_DWORD **)this + 63) + 12);
    return v5(v5, *((_DWORD *)this + 63), a2, dword_698474AC, 0, 0x10000000);
  }
  return result;
}

/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IAEXPAXK@Z @ 0x6996B77D
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddDesktopTask@CDesktopBrowser@@IAEJPAUIRunnableTask@@K@Z @ 0x6996B7D3 (-_AddDesktopTask@CDesktopBrowser@@IAEJPAUIRunnableTask@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, void *a2, unsigned int a3)
{
  unsigned int v4; // ecx
  struct IRunnableTask *v5; // [esp+4h] [ebp-8h] BYREF

  if ( (int)CTaskAddDoc_Create(a2, a3, &v5) >= 0 )
  {
    CDesktopBrowser::_AddDesktopTask(this, v5, v4);
    ((void (__thiscall *)(ULONG (__stdcall *)(IRunnableTask *), struct IRunnableTask *))v5->lpVtbl->Release)(
      v5->lpVtbl->Release,
      v5);
  }
}

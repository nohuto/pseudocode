/*
 * XREFs of ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x18009EF44
 * Callers:
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x18009EED0 (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x18009EF98 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_AddDesktopTask(CDesktopBrowser *this, struct IRunnableTask *a2)
{
  __int64 result; // rax

  result = CDesktopBrowser::_InitScheduler(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, void *, _QWORD, int))(**((_QWORD **)this + 54)
                                                                                          + 24LL))(
             *((_QWORD *)this + 54),
             a2,
             &unk_18061B048,
             0LL,
             0x10000000);
  return result;
}

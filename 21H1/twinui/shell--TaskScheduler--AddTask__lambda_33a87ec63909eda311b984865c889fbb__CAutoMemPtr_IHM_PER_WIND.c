/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x100D8C30
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D7F00 (-_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x100D8C9D (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889_ea_100D8C9D.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall shell::TaskScheduler::AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
        _DWORD **this,
        int a2,
        int a3,
        int a4)
{
  int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *); // ecx
  int v7; // ebx
  int v9; // [esp-4h] [ebp-Ch]

  if ( operator new(0x30u, (const struct std::nothrow_t *)std::nothrow) )
    v5 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
           v9,
           a3);
  else
    v5 = 0;
  if ( !v5 )
    return -2147024882;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *))(*this[4] + 12);
  v7 = v6(v6, this[4], v5, this, this, &_ImageBase);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v7;
}

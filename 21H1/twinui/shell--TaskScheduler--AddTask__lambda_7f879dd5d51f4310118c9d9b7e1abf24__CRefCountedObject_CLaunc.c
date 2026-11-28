/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x102B8D61
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x102B9190 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCou.c)
 */

int __thiscall shell::TaskScheduler::AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
        _DWORD **this,
        int a2,
        int a3,
        int a4)
{
  int v5; // edi
  int v6; // ebx
  int (__thiscall *v7)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, int); // ecx

  if ( operator new(0xF0u) )
    v5 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
           a4,
           a3);
  else
    v5 = 0;
  if ( !v5 )
    return -2147024882;
  v7 = *(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, int))(*this[4] + 12);
  v6 = v7(v7, this[4], v5, this, this, 0x7FFFFFFF);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v6;
}

/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___ @ 0x1035EA86
 * Callers:
 *     ?_ScheduleLoadAppCommands@SettingsController@@AAEJXZ @ 0x10360033 (-_ScheduleLoadAppCommands@SettingsController@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___ @ 0x1035ED63 (shell--TaskScheduler--CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___--CSimpleRu.c)
 */

int __thiscall shell::TaskScheduler::AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___(_DWORD **this, int a2)
{
  int v3; // edi
  int v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *); // ecx

  if ( operator new(0x2Cu) )
    v3 = shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___(a2);
  else
    v3 = 0;
  if ( !v3 )
    return -2147024882;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *))(*this[4] + 12);
  v4 = v5(v5, this[4], v3, this, this, &_ImageBase);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}

/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___ @ 0x1009DE10
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z @ 0x1009DCEB (-_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___ @ 0x1009DE7C (shell--TaskScheduler--CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___--CSimpleRu.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall shell::TaskScheduler::AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___(_DWORD **this, int a2)
{
  int v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *); // ecx
  int v5; // ebx

  if ( operator new(0x38u, (const struct std::nothrow_t *)std::nothrow) )
    v3 = shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___(a2);
  else
    v3 = 0;
  if ( !v3 )
    return -2147024882;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *))(*this[4] + 12);
  v5 = v4(v4, this[4], v3, this, this, &_ImageBase);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}

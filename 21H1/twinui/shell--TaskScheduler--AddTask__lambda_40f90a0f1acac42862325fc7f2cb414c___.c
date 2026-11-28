/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___ @ 0x103E1FA5
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z @ 0x103E26E6 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___ @ 0x103E2208 (shell--TaskScheduler--CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___--CSimpleRu.c)
 */

int __thiscall shell::TaskScheduler::AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___(_DWORD **this, int a2)
{
  int v3; // edi
  int v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *); // ecx

  if ( operator new(0x38u) )
    v3 = shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___(a2);
  else
    v3 = 0;
  if ( !v3 )
    return -2147024882;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD **, _DWORD **, IMAGE_DOS_HEADER *))(*this[4] + 12);
  v4 = v5(v5, this[4], v3, this, this, &_ImageBase);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}

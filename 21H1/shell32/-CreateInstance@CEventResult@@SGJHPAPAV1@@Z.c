/*
 * XREFs of ?CreateInstance@CEventResult@@SGJHPAPAV1@@Z @ 0x6996C6B1
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z @ 0x69C28CA4 (-Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YGJXZ @ 0x6995B6BB (-ResultFromKnownLastError@@YGJXZ.c)
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CEventResult::CreateInstance(int a1, CEventResult **a2)
{
  int Error; // ebx
  CEventResult *v3; // edi
  HANDLE EventW; // eax

  Error = -2147024882;
  v3 = (CEventResult *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    *(_DWORD *)v3 = 1;
    *((_DWORD *)v3 + 1) = 0;
    *((_DWORD *)v3 + 2) = -2147467259;
    *((_DWORD *)v3 + 3) = a1;
    *((_DWORD *)v3 + 4) = 0;
  }
  else
  {
    v3 = 0;
  }
  *a2 = v3;
  if ( v3 )
  {
    EventW = CreateEventW(0, 0, 0, 0);
    *((_DWORD *)v3 + 1) = EventW;
    if ( EventW )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        CEventResult::Release(*a2);
        *a2 = 0;
      }
    }
  }
  return Error;
}

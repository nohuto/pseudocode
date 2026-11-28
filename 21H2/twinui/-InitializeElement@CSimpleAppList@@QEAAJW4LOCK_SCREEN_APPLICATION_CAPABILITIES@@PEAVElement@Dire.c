/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x18029627C
 * Callers:
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180295300 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x180295B0C (--0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802965A8 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180296D78 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleAppList::InitializeElement(__int64 a1, int a2, struct DirectUI::Element *a3, int a4)
{
  signed int Error; // ebx
  __int64 v8; // rax

  *(_DWORD *)(a1 + 244) = a4;
  Error = -2147024882;
  v8 = (__int64)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v8 = CAppListHelper::CAppListHelper(v8, a1, a2);
  *(_QWORD *)(a1 + 200) = v8;
  if ( v8 )
  {
    Error = CSimpleAppList::_InitializeElementInternal((CSimpleAppList *)a1, a3);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 200));
      if ( (unsigned int)SHQueueUserWorkItem(
                           CSimpleAppList::s_InitializeList,
                           *(_QWORD *)(a1 + 200),
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          CAppListHelper::Release(*(CAppListHelper **)(a1 + 200));
      }
    }
  }
  return (unsigned int)Error;
}

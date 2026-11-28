/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B230D
 * Callers:
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B18C1 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Dir.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QAE@PAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x102B1E52 (--0CAppListHelper@@QAE@PAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519 (-Release@CAppListHelper@@QAEKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z @ 0x102B2BBC (-_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z.c)
 */

signed int __thiscall CSimpleAppList::InitializeElement(int this, int a2, struct DirectUI::Element *a3, int a4)
{
  signed int v5; // esi
  char *v6; // eax
  char *v7; // eax
  signed int LastError; // eax
  bool v9; // sf

  v5 = -2147024882;
  *(_DWORD *)(this + 156) = a4;
  v6 = (char *)operator new(0x34u);
  if ( v6 )
    v7 = CAppListHelper::CAppListHelper(v6, this, a2);
  else
    v7 = 0;
  *(_DWORD *)(this + 132) = v7;
  if ( v7 )
  {
    v5 = CSimpleAppList::_InitializeElementInternal((CSimpleAppList *)this, a3);
    if ( v5 >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(this + 132));
      if ( SHQueueUserWorkItem(CSimpleAppList::s_InitializeList, *(_DWORD *)(this + 132), 0, 0, 0, 0, 16) )
      {
        return 0;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        v9 = LastError < 0;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
          v9 = 1;
        }
        if ( !v9 )
          v5 = -2147467259;
        CAppListHelper::Release(*(CAppListHelper **)(this + 132));
      }
    }
  }
  return v5;
}

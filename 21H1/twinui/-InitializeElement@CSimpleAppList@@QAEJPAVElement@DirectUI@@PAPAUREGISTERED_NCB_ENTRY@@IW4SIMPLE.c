/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B224E
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QAE@PAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x102B1E52 (--0CAppListHelper@@QAE@PAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519 (-Release@CAppListHelper@@QAEKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z @ 0x102B2BBC (-_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z.c)
 */

signed int __thiscall CSimpleAppList::InitializeElement(
        int this,
        struct DirectUI::Element *a2,
        _DWORD *a3,
        int a4,
        int a5)
{
  signed int v6; // esi
  char *v7; // eax
  char *v8; // edx
  signed int LastError; // eax
  bool v10; // sf

  v6 = -2147024882;
  *(_DWORD *)(this + 156) = a5;
  v7 = (char *)operator new(0x34u);
  if ( v7 )
    v8 = CAppListHelper::CAppListHelper(v7, this, 0);
  else
    v8 = 0;
  *(_DWORD *)(this + 132) = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 5) = *a3;
    *a3 = 0;
    *((_DWORD *)v8 + 6) = a4;
    v6 = CSimpleAppList::_InitializeElementInternal((CSimpleAppList *)this, a2);
    if ( v6 >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(this + 132));
      if ( SHQueueUserWorkItem(CSimpleAppList::s_InitializeListWithEntries, *(_DWORD *)(this + 132), 0, 0, 0, 0, 16) )
      {
        return 0;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( !v10 )
          v6 = -2147467259;
        CAppListHelper::Release(*(CAppListHelper **)(this + 132));
      }
    }
  }
  return v6;
}

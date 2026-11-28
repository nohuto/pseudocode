/*
 * XREFs of ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B18C1
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B230D (-InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@Direct.c)
 */

int __thiscall CLockScreenApplicationFlyout::_InitializeSelectionAppList(
        CLockScreenApplicationFlyout *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D7u, (LPWSTR)this + 31, 260) - 1) <= 0x103 )
    return CSimpleAppList::InitializeElement(a2, *((_DWORD *)this + 146), a3, *((_BYTE *)this + 60) != 0);
  else
    return -2147024774;
}

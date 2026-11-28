/*
 * XREFs of ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QAEXXZ @ 0x103C1549
 * Callers:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z @ 0x103C242D (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CBacklightController@@QAEJP6GXPAX@Z0@Z @ 0x102A7DD2 (-Initialize@CBacklightController@@QAEJP6GXPAX@Z0@Z.c)
 */

void __thiscall CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(CHardwareButtonFlyout *this)
{
  CBacklightController *v2; // eax

  if ( !*((_DWORD *)this + 63) )
  {
    v2 = (CBacklightController *)operator new(0x18u);
    if ( v2 )
    {
      *(_WORD *)v2 = 0;
      *((_DWORD *)v2 + 1) = 0;
      *((_DWORD *)v2 + 2) = 0;
      *((_DWORD *)v2 + 3) = 0;
      *((_DWORD *)v2 + 4) = 0;
      *((_DWORD *)v2 + 5) = 0;
    }
    else
    {
      v2 = 0;
    }
    *((_DWORD *)this + 63) = v2;
    if ( v2 )
    {
      if ( (CBacklightController::Initialize(
              v2,
              (void (__stdcall *)(void *))CHardwareButtonFlyout::s_BrightnessChangeCallback,
              *((void **)this + 14)) & 0x80000000) != 0 )
      {
        if ( *((_DWORD *)this + 63) )
          operator delete(*((void **)this + 63));
        *((_DWORD *)this + 63) = 0;
      }
    }
  }
}

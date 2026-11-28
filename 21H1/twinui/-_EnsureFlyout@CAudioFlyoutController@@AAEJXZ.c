/*
 * XREFs of ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A
 * Callers:
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UAGJXZ @ 0x103B70E0 (-NotifyCameraStateChange@CAudioFlyoutController@@UAGJXZ.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z @ 0x103B7190 (-OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z.c)
 *     ?Show@CAudioFlyoutController@@UAGJHK@Z @ 0x103B71D0 (-Show@CAudioFlyoutController@@UAGJHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B7358 (-_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AAEJXZ.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AAEJPAUtagRECT@@@Z @ 0x103B7513 (-_GetDisplayRect@CAudioFlyoutController@@AAEJPAUtagRECT@@@Z.c)
 *     ??0CHardwareButtonFlyout@@QAE@XZ @ 0x103BFD82 (--0CHardwareButtonFlyout@@QAE@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z @ 0x103C0C7E (-Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z.c)
 */

int __thiscall CAudioFlyoutController::_EnsureFlyout(CAudioFlyoutController *this)
{
  int v2; // ebx
  CHardwareButtonFlyout *v3; // eax
  struct ILockScreenAppRunningNotifier *v4; // ecx
  CHardwareButtonFlyout *v5; // eax
  LONG *v6; // edi
  struct tagRECT v8; // [esp+8h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 17) )
    return 0;
  if ( !*((_DWORD *)this + 19) )
    return -2147467259;
  CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(this);
  v2 = -2147024882;
  v3 = (CHardwareButtonFlyout *)operator new(0x10Cu);
  v4 = (struct ILockScreenAppRunningNotifier *)std::nothrow;
  if ( v3 )
    v5 = CHardwareButtonFlyout::CHardwareButtonFlyout(v3);
  else
    v5 = 0;
  *((_DWORD *)this + 17) = v5;
  if ( v5 )
  {
    v2 = 0;
    CHardwareButtonFlyout::Launch(v5, v4);
    if ( CAudioFlyoutController::_GetDisplayRect(this, &v8) >= 0 )
    {
      v6 = (LONG *)(*((_DWORD *)this + 17) + 216);
      *v6++ = v8.left;
      *v6++ = v8.top;
      *v6 = v8.right;
      v6[1] = v8.bottom;
    }
  }
  return v2;
}

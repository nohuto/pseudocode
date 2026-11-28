/*
 * XREFs of ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DB2E0
 * Callers:
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ @ 0x1803DADF0 (-NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1803DAEA0 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803DAF90 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DB168 (-_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803DB3A0 (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E6714 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803E7EB0 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::_EnsureFlyout(CAudioFlyoutController *this)
{
  unsigned int v2; // edi
  CHardwareButtonFlyout *v3; // rax
  struct ILockScreenAppRunningNotifier *v4; // rdx
  struct tagRECT v6; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 16) )
  {
    return 0;
  }
  else if ( *((_DWORD *)this + 35) )
  {
    CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(this);
    v2 = -2147024882;
    v3 = (CHardwareButtonFlyout *)operator new(0x1C8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = CHardwareButtonFlyout::CHardwareButtonFlyout(v3);
    *((_QWORD *)this + 16) = v3;
    if ( v3 )
    {
      v2 = 0;
      CHardwareButtonFlyout::Launch(v3, v4);
      if ( (int)CAudioFlyoutController::_GetDisplayRect(this, &v6) >= 0 )
        *(struct tagRECT *)(*((_QWORD *)this + 16) + 380LL) = v6;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}

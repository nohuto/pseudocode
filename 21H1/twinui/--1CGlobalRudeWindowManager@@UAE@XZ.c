/*
 * XREFs of ??1CGlobalRudeWindowManager@@UAE@XZ @ 0x103496C1
 * Callers:
 *     ??_GCGlobalRudeWindowManager@@UAEPAXI@Z @ 0x10349903 (--_GCGlobalRudeWindowManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?clear@?$list@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEXXZ @ 0x100A5E43 (-clear@-$list@U-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$a.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 */

void __thiscall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  int v2; // ecx
  std::_Ref_count_base *v3; // ecx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 118);
  v2 = *((_DWORD *)this + 117);
  if ( v2 )
  {
    *((_DWORD *)this + 117) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = (std::_Ref_count_base *)*((_DWORD *)this + 116);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  if ( *((_DWORD *)this + 109) )
  {
    operator delete(*((void **)this + 109));
    *((_DWORD *)this + 109) = 0;
    *((_DWORD *)this + 110) = 0;
    *((_DWORD *)this + 111) = 0;
  }
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear((_DWORD *)this + 107);
  operator delete(*((void **)this + 107));
  if ( *((_DWORD *)this + 101) )
  {
    operator delete(*((void **)this + 101));
    *((_DWORD *)this + 101) = 0;
    *((_DWORD *)this + 102) = 0;
    *((_DWORD *)this + 103) = 0;
  }
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear((_DWORD *)this + 99);
  operator delete(*((void **)this + 99));
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 312));
  v4 = *((_DWORD *)this + 94);
  if ( v4 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 12))(v4);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 232));
  v5 = *((_DWORD *)this + 74);
  if ( v5 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v5 + 12))(v5);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 152));
  v6 = *((_DWORD *)this + 54);
  if ( v6 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v6 + 12))(v6);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 72));
  v7 = *((_DWORD *)this + 34);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v7 + 12))(*((_DWORD *)this + 34));
  *((_DWORD *)this + 17) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CGlobalRudeWindowManager *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}

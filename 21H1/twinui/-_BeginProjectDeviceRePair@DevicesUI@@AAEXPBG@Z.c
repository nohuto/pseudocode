/*
 * XREFs of ?_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z @ 0x10403089
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z @ 0x10402B78 (-SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D (-_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z.c)
 */

void __thiscall DevicesUI::_BeginProjectDeviceRePair(HINSTANCE this, unsigned __int16 *a2)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      28,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      a2);
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 115,
         a2,
         (unsigned int *)0xFFFFFFFF);
  if ( v3 < 0
    || (v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 113) + 60))(
               *(_DWORD *)(**((_DWORD **)this + 113) + 60),
               *((_DWORD *)this + 113),
               a2),
        v3 < 0) )
  {
    DevicesUI::_CompleteProjectDeviceRePair(this, v3);
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 113) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 113) + 52),
      *((_DWORD *)this + 113));
    DevicesUI::SetProjectionDeviceStatus(this, *((unsigned __int16 **)this + 115), 1, 1, 0x2557u);
  }
}

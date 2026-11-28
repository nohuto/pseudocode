/*
 * XREFs of ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D
 * Callers:
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z @ 0x10403089 (-_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?_IsEmpty@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x1039D77F (-_IsEmpty@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z @ 0x10402B78 (-SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 */

void __thiscall DevicesUI::_CompleteProjectDeviceRePair(HINSTANCE this, int a2)
{
  const unsigned __int16 **v3; // esi
  int v4; // edx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      29,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      a2);
  }
  v3 = (const unsigned __int16 **)(this + 115);
  if ( !Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 115) )
  {
    if ( a2 < 0 )
    {
      if ( (PVOID *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 108) & 1) != 0 && *(_BYTE *)(v4 + 105) >= 4u )
        WPP_SF_S(
          31,
          (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
          *(_DWORD *)(v4 + 96),
          *(_DWORD *)(v4 + 100),
          *v3);
      DevicesUI::SetProjectionDeviceStatus(this, (unsigned __int16 *)*v3, 0, 1, 0x255Cu);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)(this + 115));
      DevicesUI::_HandleProjectConnectionChanged(this);
    }
    else
    {
      if ( (PVOID *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 108) & 1) != 0 && *(_BYTE *)(v4 + 105) >= 4u )
        WPP_SF_S(
          30,
          (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
          *(_DWORD *)(v4 + 96),
          *(_DWORD *)(v4 + 100),
          *v3);
      DevicesUI::_LaunchMoSet((DevicesUI *)this);
    }
  }
}

/*
 * XREFs of ?IsSoftLandingEnabled@@YG_N_N@Z @ 0x1039501E
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z @ 0x10395A80 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z.c)
 *     ?_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x10395D89 (-_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YG_NXZ @ 0x103950B0 (-IsSoftLandingSupported@@YG_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YGKPBGK@Z @ 0x103954F0 (-RegGetContentDeliveryManagerDWORDWithDefault@@YGKPBGK@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

bool __fastcall IsSoftLandingEnabled(char a1)
{
  int v2; // ecx
  bool v3; // al
  int v4; // ecx
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+4h] [ebp-8h]

  if ( __TSS0__1__IsSoftLandingEnabled__YG_N_N_Z_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + _tls_index)
                                                                 + 4) )
  {
    _Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YG_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YG_N_N_Z_4HA == -1 )
    {
      v3 = IsSoftLandingSupported() && (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(v2);
      `IsSoftLandingEnabled'::`2'::isSupported = v3;
      _Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YG_N_N_Z_4HA);
    }
  }
  v4 = `IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (!`IsSoftLandingEnabled'::`2'::isEnabled || a1) )
  {
    v4 = (RegGetContentDeliveryManagerDWORDWithDefault(v6, v7) != 1) + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v4;
  }
  return v4 == 1;
}

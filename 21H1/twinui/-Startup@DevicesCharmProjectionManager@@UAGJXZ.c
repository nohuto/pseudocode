/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ??$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@Z @ 0x1037078A (--$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@-$EventSource@UIDevicesCharmProjectionM.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AAEJXZ @ 0x10371EA6 (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AAEJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 *     _WPP_SF_lSl@28 @ 0x10372E09 (_WPP_SF_lSl@28.c)
 *     ?GetAvailableDisplayInformation@@YGJPA_N000@Z @ 0x103D40FD (-GetAvailableDisplayInformation@@YGJPA_N000@Z.c)
 *     ?IsMiracastSupported@@YG_NXZ @ 0x103D44DD (-IsMiracastSupported@@YG_NXZ.c)
 */

int __stdcall DevicesCharmProjectionManager::Startup(DevicesCharmProjectionManager *this)
{
  int AvailableDisplayInformation; // ebx
  char v2; // al
  char v3; // al
  PVOID *v4; // ecx
  PVOID *v5; // eax
  int v6; // ecx
  int v7; // edi
  bool *v9; // [esp+0h] [ebp-24h]
  bool *v10; // [esp+4h] [ebp-20h]
  _DWORD v11[3]; // [esp+Ch] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-8h] BYREF
  bool v14; // [esp+23h] [ebp-1h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      30,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      *((_DWORD *)this + 7));
  }
  v12 = *((_DWORD *)this + 14);
  v14 = 0;
  WinStationIsSessionRemoteable(0, -1, &v14);
  if ( v14 )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v2 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v2 = 0;
  }
  *((_BYTE *)this + 44) = v2;
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        34,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    *(_WORD *)((char *)this + 45) = 0;
    *((_BYTE *)this + 47) = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        31,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    AvailableDisplayInformation = GetAvailableDisplayInformation(&v14, (bool *)this + 46, v9, v10);
    memset(v11, 0, sizeof(v11));
    if ( AvailableDisplayInformation >= 0 )
    {
      v3 = IsMiracastSupported();
      *((_BYTE *)this + 47) = v3;
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(
            32,
            (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v3);
          v4 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
          WPP_SF_lSl(*((_QWORD *)v4 + 12), *((_BYTE *)this + 45), 0, *((_BYTE *)this + 46));
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v11);
  }
  if ( AvailableDisplayInformation < 0 )
    goto LABEL_46;
  if ( *((_DWORD *)this + 7) )
    goto LABEL_40;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      35,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_DWORD *)this + 12) )
  {
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_(36, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v5[24], (int)v5[25]);
    AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PVOID *)this);
LABEL_40:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    v6 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v6;
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        37,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v6);
LABEL_46:
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  v7 = *((_DWORD *)this + 14);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != v12 )
  {
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_(38, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v5[24], (int)v5[25]);
    LOBYTE(v12) = 0;
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_ef9e6e6a9e69ed28ef11045262937e1d_>(
      (int)this + 32,
      v12);
  }
  return AvailableDisplayInformation;
}

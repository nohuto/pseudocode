/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z @ 0x103736A2
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z @ 0x10373D90 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 *     ??$_Add@$$QAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@PAI@Z @ 0x1037326F (--$_Add@$$QAV-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UDeviceDisp.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEHPBG@Z @ 0x10373C50 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEHPBG@Z.c)
 *     _WPP_SF_P@20 @ 0x10374884 (_WPP_SF_P@20.c)
 */

int __thiscall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        struct DeviceDisplayItem *a2)
{
  int v3; // edi
  int AvailableMiracastDeviceUnderLock; // eax
  PVOID *v5; // eax
  HWND v6; // ecx
  LPARAM v8; // [esp+0h] [ebp-14h]
  char v9[4]; // [esp+Ch] [ebp-8h] BYREF
  DeviceDisplayItem *v10; // [esp+10h] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      30,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (const unsigned __int16 *)a2 + 8);
  }
  v3 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       this,
                                       (const unsigned __int16 *)a2 + 8);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        31,
        (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    v10 = a2;
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2 + 1323);
    v3 = CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::_Add<Microsoft::WRL::ComPtr<DeviceDisplayItem> &&>(
           (unsigned int *)this + 21,
           &v10,
           v9);
    if ( v10 )
      DeviceDisplayItem::Release(v10);
    if ( v3 >= 0 )
    {
      v5 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 12), v9[0]);
        v5 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *((_DWORD *)this + 26) )
      {
        v6 = (HWND)*((_DWORD *)this + 26);
        if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
        {
          WPP_SF_(33, (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, (int)v5[24], (int)v5[25]);
          v6 = (HWND)*((_DWORD *)this + 26);
        }
        PostMessageW(v6, 0x43Eu, 0LL, v8);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      34,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      AvailableMiracastDeviceUnderLock);
  }
  return v3;
}

/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetDXPLaunchInfo@@YGJABU_GUID@@PAPAGPAH@Z @ 0x69ACD449 (-_GetDXPLaunchInfo@@YGJABU_GUID@@PAPAGPAH@Z.c)
 *     ?_IsDXPAutoPlayDisabled@@YGHXZ @ 0x69ACDE07 (-_IsDXPAutoPlayDisabled@@YGHXZ.c)
 *     _IsKnownDXPDevice @ 0x69ACE078 (_IsKnownDXPDevice.c)
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CGHABU_GUID@@PBG@Z @ 0x69ACFD9A (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CGHABU_GUID@@PBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 */

int __userpurge CDeviceEventHandler::s_ConditionallyLaunchDXP@<eax>(
        int a1@<edx>,
        const GUID *a2@<ecx>,
        const struct _GUID *a3,
        unsigned __int16 *a4,
        _DWORD *a5,
        int *a6,
        int *a7,
        unsigned __int16 **a8)
{
  int *v9; // eax
  _DWORD *v10; // ecx
  int DXPLaunchInfo; // esi
  int v12; // ecx
  int v13; // ecx
  HRESULT v14; // eax
  LPWSTR *v16; // [esp-4h] [ebp-3Ch]
  unsigned __int16 **v17; // [esp+0h] [ebp-38h]
  const struct _GUID *v18; // [esp+0h] [ebp-38h]
  int v19; // [esp+0h] [ebp-38h]
  int *v20; // [esp+4h] [ebp-34h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-34h]
  int *v22; // [esp+4h] [ebp-34h]
  _DWORD *StackCookie; // [esp+Ch] [ebp-2Ch] BYREF
  int StackCookie_4; // [esp+10h] [ebp-28h]
  struct _GUID v25; // [esp+14h] [ebp-24h] BYREF

  StackCookie = a5;
  v9 = a6;
  StackCookie_4 = a1;
  *(_DWORD *)&v25.Data2 = a6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a2,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_DXP_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v25.Data4[4]);
    v9 = *(int **)&v25.Data2;
  }
  v10 = StackCookie;
  DXPLaunchInfo = 0;
  *(_DWORD *)a4 = 0;
  *v10 = 0;
  *v9 = 0;
  if ( _IsDXPAutoPlayDisabled() )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        31,
        (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    *(_DWORD *)a4 = 1;
  }
  else
  {
    DXPLaunchInfo = _GetDXPLaunchInfo((LPWSTR *)v25.Data4, a2, &v25, v17, v20);
    if ( DXPLaunchInfo < 0 )
      goto LABEL_30;
    if ( v25.Data1 )
    {
      v13 = StackCookie_4;
      *StackCookie = 1;
      DXPLaunchInfo = IsKnownDXPDevice(v13, &StackCookie, &v25);
      if ( DXPLaunchInfo >= 0 )
      {
        if ( v25.Data1 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_(
              33,
              (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5));
        }
        else if ( CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(v18, v21) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_(
              34,
              (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5));
        }
        else
        {
          if ( StackCookie )
          {
            v14 = CDeviceEventHandler::s_LaunchDXP(
                    *(const struct _GUID **)v25.Data4,
                    (const unsigned __int16 *)a3,
                    a4,
                    v19,
                    v22);
          }
          else
          {
            v16 = *(LPWSTR **)&v25.Data2;
            *(_DWORD *)a4 = 1;
            v14 = SHStrDupW(*(LPCWSTR *)v25.Data4, v16);
          }
          DXPLaunchInfo = v14;
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(
          32,
          (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5));
      *(_DWORD *)a4 = 1;
    }
    CoTaskMemFree(*(LPVOID *)v25.Data4);
    if ( DXPLaunchInfo < 0 )
    {
LABEL_30:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          35,
          (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          DXPLaunchInfo);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_DXP_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v25.Data4[4]);
  return DXPLaunchInfo;
}

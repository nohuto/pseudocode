/*
 * XREFs of ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z.c)
 *     ?Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z @ 0x69B4FE50 (-Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?InitializeAutoPlayForegroundControl@@YGXXZ @ 0x69ACB7A2 (-InitializeAutoPlayForegroundControl@@YGXXZ.c)
 *     ?_DXPDeviceHasDefaultHandler@@YGHABU_GUID@@@Z @ 0x69ACCE00 (-_DXPDeviceHasDefaultHandler@@YGHABU_GUID@@@Z.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z @ 0x69ACFB45 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z.c)
 */

HRESULT __userpurge CDeviceEventHandler::s_LaunchDXP@<eax>(
        unsigned __int16 *a1@<edx>,
        int *a2@<ecx>,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        _RTL_CRITICAL_SECTION *a5,
        int a6,
        int *a7)
{
  int v7; // ecx
  HRESULT v8; // edi
  _RTL_CRITICAL_SECTION *v9; // ebx
  int v10; // ecx
  char v11; // al
  unsigned int v15; // [esp+18h] [ebp-34h]
  LPVOID ppv; // [esp+1Ch] [ebp-30h] BYREF
  void *v17; // [esp+20h] [ebp-2Ch] BYREF
  unsigned int v18[4]; // [esp+24h] [ebp-28h] BYREF
  int v19; // [esp+34h] [ebp-18h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [esp+38h] [ebp-14h]
  int v21; // [esp+48h] [ebp-4h]

  v20 = a5;
  if ( (byte_69D46941 & 4) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((const unsigned __int16 *)a3);
  a5->DebugInfo = 0;
  ppv = 0;
  v21 = 0;
  v8 = CoCreateInstance(
         &_GUID_b8f87e75_d1d5_446b_931c_3f61b97bca7a,
         0,
         4u,
         &_GUID_b3f5568f_efeb_4bde_9f38_1c2da61d24d3,
         &ppv);
  if ( v8 >= 0 )
  {
    v17 = 0;
    LOBYTE(v21) = 1;
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, const struct _GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a3,
           &v17);
    if ( v8 >= 0 )
    {
      v15 = 2;
      if ( _DXPDeviceHasDefaultHandler(a2) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(
            27,
            (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5));
        v9 = v20;
        v20->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)1;
      }
      else
      {
        v9 = v20;
        if ( !a4 )
          v15 = 6;
      }
      if ( !g_pAutoPlayForegroundControl )
        InitializeAutoPlayForegroundControl();
      v20 = &g_csAutoPlayForegroundControl;
      CCritSecDelayInitBase::Enter(&g_csAutoPlayForegroundControl);
      LOBYTE(v21) = 2;
      if ( g_pAutoPlayForegroundControl )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 52))(
               *(_DWORD *)(*(_DWORD *)v17 + 52),
               v17,
               v18);
        if ( v8 >= 0 )
        {
          if ( v9->DebugInfo )
          {
            v10 = 0;
            while ( v18[v10] == *(&GUID_NULL.Data1 + v10) )
            {
              if ( ++v10 == 4 )
                goto LABEL_24;
            }
          }
          v11 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)g_pAutoPlayForegroundControl + 16))(
                  *(_DWORD *)(*(_DWORD *)g_pAutoPlayForegroundControl + 16),
                  g_pAutoPlayForegroundControl);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_d(
              28,
              (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              v11);
        }
      }
LABEL_24:
      LOBYTE(v21) = 3;
      LeaveCriticalSection(&g_csAutoPlayForegroundControl);
      LOBYTE(v21) = 1;
      if ( v8 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(
            29,
            (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v15);
        v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *))(*(_DWORD *)v17 + 36))(
               *(_DWORD *)(*(_DWORD *)v17 + 36),
               v17,
               v15,
               &GUID_NULL);
        if ( v8 >= 0 )
        {
          CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
          CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a2, a1);
          LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
          v20 = (_RTL_CRITICAL_SECTION *)v15;
          v19 = 1;
          WinSqmAddToStream(0, 5107, 1, &v19);
        }
      }
    }
    LOBYTE(v21) = 4;
    if ( v17 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    LOBYTE(v21) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_DXP_Launch_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  v21 = 5;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v8;
}

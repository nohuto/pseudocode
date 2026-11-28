/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400371D0
 * Callers:
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140036F04 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140036F90 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140065F54 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006C828 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007B020 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140014268 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140017690 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x140038824 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int Policies; // eax
  CSession *v5; // rcx
  unsigned int v6; // ecx
  struct _tagEASPolicy *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int *v11; // rsi
  CSession *v12; // rcx
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+64h] [rbp+Ch]
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  struct _tagEASPolicy *v16; // [rsp+70h] [rbp+18h] BYREF

  v14 = HIDWORD(a1);
  v16 = 0LL;
  v2 = 0;
  v15 = 0;
  v13 = 0;
  *a2 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v13, &v16);
  if ( Policies >= 0 )
  {
    v7 = v16;
    if ( v13 )
    {
      v10 = v13;
      v11 = (unsigned int *)((char *)v16 + 16);
      v12 = WPP_GLOBAL_Control;
      do
      {
        if ( *(v11 - 4) == 7 && *((_WORD *)v11 - 4) == 19 )
        {
          v2 = *v11;
          if ( v12 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v12 + 7) & 0x20000) != 0
            && *((_BYTE *)v12 + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)v12 + 2), 16LL, &WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v2);
            v12 = WPP_GLOBAL_Control;
          }
        }
        v11 += 8;
        --v10;
      }
      while ( v10 );
    }
    _FreePolicies(v13, v7);
  }
  else if ( Policies == -1073283051 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v8 = 14LL;
      v9 = 3221684245LL;
LABEL_17:
      WPP_SF_D(*((_QWORD *)v5 + 2), v8, &WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v9);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v8 = 15LL;
      v9 = (unsigned int)Policies;
      goto LABEL_17;
    }
  }
  CMachine::RegQueryDWORD(
    v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v15);
  if ( v2 )
  {
    v6 = v15;
    if ( v15 )
    {
      if ( v2 <= v15 )
        v6 = v2;
    }
    else
    {
      v6 = v2;
    }
  }
  else
  {
    v6 = 0;
    if ( v15 )
      v6 = v15;
  }
  *a2 = v6;
}

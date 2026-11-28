/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006FC20
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006F91C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14002B868 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400702D4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x1400778B0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140084F20 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // r14d
  char v5; // r15
  int v6; // eax
  __int64 v7; // rbx
  CMachine *v8; // rcx
  _OWORD *v9; // rdx
  unsigned int *v10; // rax
  int v11; // eax
  __int128 v12; // [rsp+28h] [rbp-4A0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-490h]
  _BYTE v14[560]; // [rsp+40h] [rbp-488h] BYREF
  unsigned int v15; // [rsp+270h] [rbp-258h] BYREF
  int v16; // [rsp+274h] [rbp-254h]

  v4 = 7;
  v12 = 0LL;
  v13 = 0LL;
  v5 = 0;
  memset_0(&v15, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)&v15);
  if ( a2 == 2 )
  {
    v6 = v15;
    if ( v15 <= 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
          v15);
      }
      goto LABEL_44;
    }
    v7 = 4LL;
    if ( v15 == 4 )
      v6 = 2;
    v15 = v6;
  }
  else
  {
    v7 = 4LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v15);
  }
  if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v16 = 0;
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
  }
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        if ( !v16 )
          v4 = 12;
      }
      else if ( v15 == 3 )
      {
        if ( !v16 )
        {
          v5 = 1;
          goto LABEL_44;
        }
      }
      else if ( v15 != 4 )
      {
        v4 = 12;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x20000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
          WPP_SF_D(*((_QWORD *)v8 + 2), 0x1Bu, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v15);
      }
    }
    v9 = v14;
    v10 = &v15;
    do
    {
      *v9 = *(_OWORD *)v10;
      v9[1] = *((_OWORD *)v10 + 1);
      v9[2] = *((_OWORD *)v10 + 2);
      v9[3] = *((_OWORD *)v10 + 3);
      v9[4] = *((_OWORD *)v10 + 4);
      v9[5] = *((_OWORD *)v10 + 5);
      v9[6] = *((_OWORD *)v10 + 6);
      v9 += 8;
      *(v9 - 1) = *((_OWORD *)v10 + 7);
      v10 += 32;
      --v7;
    }
    while ( v7 );
    *v9 = *(_OWORD *)v10;
    v9[1] = *((_OWORD *)v10 + 1);
    *((_DWORD *)v9 + 8) = v10[8];
    CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v14);
    v11 = DWORD2(v12);
    if ( v4 == 12 )
      v11 = 2;
    DWORD2(v12) = v11;
    WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v12);
  }
LABEL_44:
  if ( v5 )
    AsyncLogoff((PVOID)0x14);
}

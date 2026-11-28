/*
 * XREFs of ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006E3FC
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006E35C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400071A8 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14006ED14 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140083950 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Locked(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  char v4; // si
  int v5; // r9d
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  _OWORD *v9; // rdx
  int *v10; // rax
  _BYTE v11[560]; // [rsp+20h] [rbp-478h] BYREF
  int v12[140]; // [rsp+250h] [rbp-248h] BYREF

  v4 = 0;
  memset_0(v12, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v12);
  if ( a2 == 2 )
  {
    v5 = v12[0];
    if ( v12[0] != 3 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_30;
      }
      v7 = 43;
      goto LABEL_11;
    }
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
  {
    v8 = 4LL;
  }
  else
  {
    v8 = 4LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
        v12[0]);
      v6 = WPP_GLOBAL_Control;
    }
  }
  v5 = v12[0];
  if ( v12[0] )
  {
    if ( v12[0] == 1 )
      goto LABEL_27;
    if ( v12[0] != 2 )
    {
      if ( v12[0] != 3 )
      {
        if ( v12[0] != 4 )
        {
          if ( v6 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v6 + 7) & 0x20000) == 0 || *((_BYTE *)v6 + 25) < 2u )
            goto LABEL_30;
          v7 = 45;
LABEL_11:
          WPP_SF_D(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v5);
          goto LABEL_30;
        }
LABEL_27:
        v9 = v11;
        v10 = v12;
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
          --v8;
        }
        while ( v8 );
        *v9 = *(_OWORD *)v10;
        v9[1] = *((_OWORD *)v10 + 1);
        *((_DWORD *)v9 + 8) = v10[8];
        CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v11);
        WlStateMachineSetSignal(7LL, 0LL);
        goto LABEL_30;
      }
      v4 = 1;
    }
  }
LABEL_30:
  if ( v4 )
    AsyncLogoff((PVOID)0x14);
}

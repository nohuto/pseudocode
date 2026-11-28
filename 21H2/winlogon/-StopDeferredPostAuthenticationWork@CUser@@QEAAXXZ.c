/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140006BE0
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140006960 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013AC0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  PTP_TIMER v2; // rcx
  PTP_TIMER v3; // rcx
  PTP_TIMER v4; // rcx
  PTP_TIMER v5; // rcx
  PTP_TIMER v6; // rcx
  PTP_TIMER v7; // rcx
  PTP_TIMER v8; // rcx
  PTP_TIMER v9; // rcx

  if ( this[59] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetTimer(this[59], 0LL, 0, 0);
    TpWaitForTimer(this[59], 1u);
    TpReleaseTimer(this[59]);
    this[59] = 0LL;
  }
  if ( this[39] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 140LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[39], 0LL, 0LL);
    TpWaitForWait(this[39], 1u);
    TpReleaseWait(this[39]);
    this[39] = 0LL;
  }
  if ( this[41] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[41], 0LL, 0LL);
    TpWaitForWait(this[41], 1u);
    TpReleaseWait(this[41]);
    this[41] = 0LL;
  }
  v2 = this[38];
  if ( v2 )
  {
    CloseHandle(v2);
    this[38] = 0LL;
  }
  v3 = this[40];
  if ( v3 )
  {
    CloseHandle(v3);
    this[40] = 0LL;
  }
  if ( this[43] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[43], 0LL, 0LL);
    TpWaitForWait(this[43], 1u);
    TpReleaseWait(this[43]);
    this[43] = 0LL;
  }
  if ( this[45] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[45], 0LL, 0LL);
    TpWaitForWait(this[45], 1u);
    TpReleaseWait(this[45]);
    this[45] = 0LL;
  }
  v4 = this[42];
  if ( v4 )
  {
    CloseHandle(v4);
    this[42] = 0LL;
  }
  v5 = this[44];
  if ( v5 )
  {
    CloseHandle(v5);
    this[44] = 0LL;
  }
  if ( this[47] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[47], 0LL, 0LL);
    TpWaitForWait(this[47], 1u);
    TpReleaseWait(this[47]);
    this[47] = 0LL;
  }
  if ( this[49] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[49], 0LL, 0LL);
    TpWaitForWait(this[49], 1u);
    TpReleaseWait(this[49]);
    this[49] = 0LL;
  }
  v6 = this[46];
  if ( v6 )
  {
    CloseHandle(v6);
    this[46] = 0LL;
  }
  v7 = this[48];
  if ( v7 )
  {
    CloseHandle(v7);
    this[48] = 0LL;
  }
  if ( this[51] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[51], 0LL, 0LL);
    TpWaitForWait(this[51], 1u);
    TpReleaseWait(this[51]);
    this[51] = 0LL;
  }
  if ( this[53] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 147LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    TpSetWait(this[53], 0LL, 0LL);
    TpWaitForWait(this[53], 1u);
    TpReleaseWait(this[53]);
    this[53] = 0LL;
  }
  v8 = this[50];
  if ( v8 )
  {
    CloseHandle(v8);
    this[50] = 0LL;
  }
  v9 = this[52];
  if ( v9 )
  {
    CloseHandle(v9);
    this[52] = 0LL;
  }
}

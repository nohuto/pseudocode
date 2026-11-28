/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140035C00
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000F000 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140035E14 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x1400363E4 (-UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x140047584 (-SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x140089DC4 (-IsSmartCardLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        HANDLE *a2,
        PTP_TIMER a3)
{
  CMachine *v4; // rcx
  int DWORD; // eax
  bool v6; // sf
  CMachine *v7; // rcx
  _TP_WAIT *v8; // rcx
  HANDLE v9; // rdx
  _TP_WAIT *v10; // rcx
  HANDLE v11; // rdx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 120LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
  }
  CUser::UpdateProfileFromLsaLogonSession((CUser *)a2);
  v14 = 0;
  DWORD = CUser::RegQueryDWORD(
            (HKEY *)a2,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const WCHAR *)L"DisablePasswordExpiryNotificationsForSCLogon",
            0,
            (BYTE *)&v14);
  v6 = DWORD < 0;
  if ( DWORD > 0 )
  {
    DWORD = (unsigned __int16)DWORD | 0x80070000;
    v6 = DWORD < 0;
  }
  if ( v6 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x143C,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
      (const char *)(unsigned int)DWORD,
      v12);
  if ( v14 == 1 && (unsigned int)CUser::IsSmartCardLogon((CUser *)a2) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    WinlogonProvider::SkipPasswordExpiryRemindersForScLogon();
    return;
  }
  if ( WaitForSingleObject(a2[38], 0) )
    goto LABEL_25;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_26:
      if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v7 + 2), 123LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
      goto LABEL_30;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
LABEL_25:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_26;
  }
LABEL_30:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
  }
  v8 = (_TP_WAIT *)a2[39];
  if ( v8 )
  {
    v9 = a2[38];
    if ( v9 )
      TpSetWait(v8, v9, 0LL);
  }
  v10 = (_TP_WAIT *)a2[41];
  if ( v10 )
  {
    v11 = a2[40];
    if ( v11 )
      TpSetWait(v10, v11, 0LL);
  }
}

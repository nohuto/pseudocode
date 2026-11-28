/*
 * XREFs of ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140090C14
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004C90 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400331A0 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140072ED4 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F100 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x14000AECC (-Destroy@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x14003F710 (--0-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14003FCE8 (--1-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x14006E730 (WPP_SF_SD.c)
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x140090E64 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x140090F18 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     WPP_SF_Ss @ 0x140091F24 (WPP_SF_Ss_ea_140091F24.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x14009F3B8 (WluiDisplaySequentialLogonPrompt.c)
 */

bool __fastcall ShouldLogoffOtherUsers(char a1, HANDLE *a2)
{
  bool v4; // di
  int v5; // r9d
  unsigned __int16 *String; // rax
  __int64 v7; // rdx
  const char *v8; // rbx
  const char *v9; // rax
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  _QWORD v16[40]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v4 = 0;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"ShouldLogoffOtherUsers");
  v16[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  WinlogonProvider::ShouldLogoffOtherUsers::StartActivity((WinlogonProvider::ShouldLogoffOtherUsers *)v16);
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = ToSetTimeout(a1 != 0 ? 120000 : 30000, (__int64)&v13);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Du,
        (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
        v5);
    }
  }
  else
  {
    String = AllocAndLoadString(0x809u, a2);
    v12 = String;
    v8 = (const char *)String;
    if ( String )
    {
      if ( (unsigned int)WluiDisplaySequentialLogonPrompt(String, v7, &v11) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x7Fu,
            (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
            v8);
        }
      }
      else
      {
        v4 = v11 == 6;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v9 = "Logoff";
          if ( v11 != 6 )
            v9 = "Cancel";
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            128,
            (unsigned int)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
            (_DWORD)v8,
            (__int64)v9);
        }
      }
      UHHeapFree((LPVOID *)&v12);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids);
    }
    ToResetTimeout();
  }
  WinlogonProvider::ShouldLogoffOtherUsers::Stop((WinlogonProvider::ShouldLogoffOtherUsers *)v16, v4);
  v16[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v16);
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return v4;
}

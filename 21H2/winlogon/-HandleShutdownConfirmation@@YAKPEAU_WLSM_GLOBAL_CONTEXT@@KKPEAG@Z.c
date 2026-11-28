/*
 * XREFs of ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14008F4A8
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14008ECA4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140089CCC (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14008F730 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140091E1C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x14009A6A0 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 */

__int64 __fastcall HandleShutdownConfirmation(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  unsigned __int8 v4; // r14
  int i; // ebp
  CUser *v10; // rcx
  unsigned int v11; // ebx
  HRESULT v12; // ebx
  int v13; // eax
  CUser *v14; // rcx
  CSession *v15; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v18[4]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+50h] [rbp-58h]
  __int64 v21; // [rsp+70h] [rbp-38h]
  unsigned int v22; // [rsp+B0h] [rbp+8h] BYREF

  v18[0] = 0;
  v4 = 0;
  for ( i = 0; ; i = 1 )
  {
    v10 = (CUser *)*((_QWORD *)a1 + 4);
    if ( v10 )
      break;
LABEL_5:
    v12 = CoInitializeEx(0LL, 2u);
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147417850 )
    {
      v22 = a2;
      v13 = UsoCommitHelper::SetAndModifyShutdownFlags(a2, &v22);
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
            v13);
        }
      }
      else
      {
        a2 = v22;
      }
      if ( v12 >= 0 )
        CoUninitialize();
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
        v12);
    }
    v11 = InternalInitiateShutdown(v4, a2, a3, a4, 0);
    if ( *((_QWORD *)a1 + 4) )
      CUser::StopImpersonating(v14);
    if ( i || v11 != 1191 )
      return v11;
    v15 = (CSession *)*((_QWORD *)a1 + 2);
    v21 = 0LL;
    IsBoundToConsole = CSession::IsBoundToConsole(v15);
    v19 = 0LL;
    v20 = v21;
    ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v19);
    WlDisplayMessageByResourceId(0x3E8u, (a2 & 4 | 0x12C8) >> 2, 0x104u, v18, *((struct CUser **)a1 + 4));
    ToResetTimeout();
    if ( v18[0] != 6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x25u,
          (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
          v18[0]);
      }
      return 1223;
    }
    a2 |= 1u;
  }
  v11 = CUser::ImpersonateUser(v10, 1);
  if ( !v11 )
  {
    v4 = 1;
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids, v11);
  }
  return v11;
}

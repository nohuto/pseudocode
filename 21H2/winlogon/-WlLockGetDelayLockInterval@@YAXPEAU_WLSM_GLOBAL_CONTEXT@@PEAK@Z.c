/*
 * XREFs of ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140076C08
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140074230 (-WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074390 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F1E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400366C0 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140076E44 (-WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_lllll @ 0x140077360 (WPP_SF_lllll.c)
 *     ?IsDomainMember@CMachine@@QEAAHXZ @ 0x14007FE7C (-IsDomainMember@CMachine@@QEAAHXZ.c)
 */

void __fastcall WlLockGetDelayLockInterval(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // edi
  int v5; // r14d
  int v6; // r15d
  struct _WLSM_GLOBAL_CONTEXT *v7; // rcx
  unsigned int v8; // ebx
  ULONGLONG v9; // r8
  CMachine *v10; // rcx
  unsigned int v11; // eax
  int v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int pvParam; // [rsp+B0h] [rbp+50h] BYREF
  int v18; // [rsp+B8h] [rbp+58h] BYREF

  v14 = -1;
  v2 = 0;
  v16 = 0;
  pvParam = 0;
  v5 = 0;
  plii = 0LL;
  v18 = 0;
  v12 = 0;
  v6 = 0;
  SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  SystemParametersInfoW(0x76u, 0, &v18, 0);
  SystemParametersInfoW(0x10u, 0, &v12, 0);
  WlInactivityGetEASSettings(v7, &v16);
  if ( v16 )
  {
    if ( v18 && v12 && (v8 = pvParam) != 0 )
    {
      if ( v16 < pvParam )
        v8 = v16;
    }
    else
    {
      v8 = v16;
    }
  }
  else
  {
    if ( !v18 )
      goto LABEL_17;
    if ( !v12 )
      goto LABEL_17;
    v8 = pvParam;
    if ( !pvParam )
      goto LABEL_17;
  }
  if ( v8 )
  {
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v9 = (GetTickCount64() - plii.dwTime) / 0x3E8;
      if ( v8 > (unsigned int)v9 )
      {
        v6 = 1;
        v2 = v8 - v9;
      }
      else
      {
        v5 = 1;
      }
    }
  }
LABEL_17:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12LL,
      &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
      v16,
      v12,
      v18,
      pvParam,
      v2);
  }
  if ( v5 )
    goto LABEL_35;
  WlLockGetDelayLockSettings(a1, &v14);
  v13 = CMachine::IsDomainMember(*((CMachine **)a1 + 1)) == 0;
  CMachine::RegQueryDWORD(
    v10,
    (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
    (const WCHAR *)L"AllowDomainDelayLock",
    v13,
    (BYTE *)&v13);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v13);
  }
  if ( !v13 )
    goto LABEL_35;
  v11 = v14;
  if ( v14 != -1 )
  {
    if ( v14 >= 0x3C )
    {
      if ( v14 > 0x384 )
        v11 = 900;
      goto LABEL_31;
    }
LABEL_35:
    v11 = 0;
    goto LABEL_36;
  }
LABEL_31:
  if ( v6 && v11 > v2 )
    v11 = v2;
LABEL_36:
  *a2 = v11;
}

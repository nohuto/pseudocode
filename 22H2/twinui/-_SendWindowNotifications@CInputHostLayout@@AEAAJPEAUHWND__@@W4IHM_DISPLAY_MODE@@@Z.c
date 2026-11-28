/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AF60C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x1800AF110 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AF5C0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800AF940 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AF9B4 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1800AFA08 (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800AFBA0 (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800AFBF8 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180288C9C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     McTemplateU0dpdddd_EventWriteTransfer @ 0x180288D48 (McTemplateU0dpdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, RTL_SRWLOCK *a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // edi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 left; // r12
  int v16; // ecx
  __int64 v17; // r8
  void *v18; // rcx
  __int64 v19; // rcx
  RTL_SRWLOCK *v20; // rcx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // [rsp+20h] [rbp-B9h]
  int v26; // [rsp+40h] [rbp-99h]
  PVOID v27; // [rsp+48h] [rbp-91h] BYREF
  __int64 v28; // [rsp+50h] [rbp-89h] BYREF
  RTL_SRWLOCK *v29; // [rsp+58h] [rbp-81h] BYREF
  DWORD DueTime; // [rsp+60h] [rbp-79h]
  __int64 v31; // [rsp+68h] [rbp-71h]
  __int64 v32; // [rsp+70h] [rbp-69h]
  __int64 v33; // [rsp+78h] [rbp-61h] BYREF
  RTL_SRWLOCK *v34; // [rsp+80h] [rbp-59h] BYREF
  RTL_SRWLOCK *v35; // [rsp+88h] [rbp-51h] BYREF
  _QWORD Parameter[3]; // [rsp+90h] [rbp-49h] BYREF
  tagRECT v37; // [rsp+A8h] [rbp-31h] BYREF
  unsigned int v38; // [rsp+B8h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+BCh] [rbp-1Dh] BYREF
  tagRECT v40; // [rsp+CCh] [rbp-Dh] BYREF
  tagRECT v41; // [rsp+DCh] [rbp+3h] BYREF
  int v42; // [rsp+ECh] [rbp+13h]

  v3 = a1 + 32;
  v35 = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v7 = a1 + 33;
  v29 = a2;
  v8 = 0LL;
  v34 = a1 + 33;
  v28 = 0LL;
  v33 = 0LL;
  v26 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          &a1[33],
          &v29,
          v9,
          &v27);
  v10 = v26;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  if ( v26 >= 0 )
  {
    v10 = -2147316575;
    v26 = -2147316575;
    if ( v27 < a1[34].Ptr )
    {
      Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v33, (char *)v7->Ptr + 8 * (_QWORD)v27);
      v8 = v33;
      v10 = 0;
      v26 = 0;
    }
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      v26 = v10;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
    goto LABEL_23;
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
  CRPCTimeout::CRPCTimeout(Parameter, DueTime);
  v29 = 0LL;
  v11 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v29);
  v28 = 0LL;
  LODWORD(v31) = v11;
  v12 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v28);
  v27 = 0LL;
  LODWORD(v32) = v12;
  v37.left = CoreQueryWindowService(
               a2,
               &SID_ApplicationFrameInputPaneEventHandler,
               &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
               &v27);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v38 = 0;
  v42 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v40);
  SetRectEmpty(&v41);
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v38) < 0 )
    goto LABEL_15;
  v31 = (int)v31;
  v13 = (int)v31;
  v32 = (int)v32;
  v14 = (int)v32;
  left = v37.left;
  do
  {
    LODWORD(v25) = v42;
    CInputHostLayout::_BroadcastNotificationToInternalListeners(a1, v38, a2, &rc, v25, &v40, &v41);
    if ( v38 == 1 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v13 >= 0 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, tagRECT *, _QWORD))v29->Ptr + 3))(v29, &rc, a3);
      }
      else if ( v14 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0dpdddd_EventWriteTransfer(
            v16,
            (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
            1,
            (_DWORD)a2,
            rc.left,
            rc.top,
            rc.right,
            rc.bottom);
        if ( left < 0 )
        {
          SetRectEmpty(&v37);
          (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v28 + 24LL))(
            v28,
            &rc,
            &v37,
            &v37,
            &v37,
            a3);
        }
        else
        {
          (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *, tagRECT *, _QWORD))(*(_QWORD *)v27 + 32LL))(v27, a2, &rc, a3);
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0dpdddd_EventWriteTransfer(
            v24,
            (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
            1,
            (_DWORD)a2,
            rc.left,
            rc.top,
            rc.right,
            rc.bottom);
      }
LABEL_12:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      continue;
    }
    if ( v38 == 2 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v13 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v22,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( left < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 32LL))(v28, a3);
          else
            (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *, _QWORD))(*(_QWORD *)v27 + 40LL))(v27, a2, a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v23,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
        }
      }
      else
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v29->Ptr + 4))(v29, a3);
      }
      goto LABEL_12;
    }
  }
  while ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v38) >= 0 );
  v10 = v26;
  v7 = v34;
  v3 = v35;
LABEL_15:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
  {
    *(_QWORD *)&v37.left = 0LL;
    v35 = a2;
    v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
            v7,
            &v35,
            v17,
            &v34);
    if ( v10 >= 0 )
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
              v7,
              v34);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37.left);
  }
  ReleaseSRWLockExclusive(v3);
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v20->Ptr + 2))(v20);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  return (unsigned int)v10;
}

/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x100D7700 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QAEXK@Z @ 0x100D7C21 (-Arm@CBaseRPCTimeout@@QAEXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47 (--4-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QBEJABVCPerWindowNotificationQueueFinder@@ABV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PAII@Z @ 0x100D7D89 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AAEJW4IHM_NOTIFICATION_TYPE@@PAUHWND__@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1014130A (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AAEJW4IHM_NOTIFICATION_TYPE@@PAUHWN.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x102A9B5F (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     _McTemplateU0dpdddd_EventWriteTransfer@32 @ 0x102A9BF1 (_McTemplateU0dpdddd_EventWriteTransfer@32.c)
 */

int __thiscall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *this, int a2, int a3)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  RTL_SRWLOCK *v11; // edi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v17; // [esp+34h] [ebp-88h] BYREF
  int v18; // [esp+38h] [ebp-84h] BYREF
  int v19; // [esp+3Ch] [ebp-80h] BYREF
  int v20; // [esp+40h] [ebp-7Ch] BYREF
  int v21; // [esp+44h] [ebp-78h] BYREF
  int v22; // [esp+48h] [ebp-74h] BYREF
  int v23; // [esp+4Ch] [ebp-70h]
  RTL_SRWLOCK *v24; // [esp+50h] [ebp-6Ch]
  int v25; // [esp+54h] [ebp-68h]
  int v26; // [esp+58h] [ebp-64h] BYREF
  DWORD DueTime; // [esp+5Ch] [ebp-60h]
  DWORD Parameter[4]; // [esp+60h] [ebp-5Ch] BYREF
  int v29; // [esp+70h] [ebp-4Ch] BYREF
  tagRECT rc; // [esp+74h] [ebp-48h] BYREF
  tagRECT v31; // [esp+84h] [ebp-38h] BYREF
  tagRECT v32; // [esp+94h] [ebp-28h] BYREF
  int v33; // [esp+A4h] [ebp-18h]
  tagRECT v34; // [esp+A8h] [ebp-14h] BYREF

  v25 = a2;
  v24 = this;
  AcquireSRWLockExclusive(this + 35);
  v19 = a2;
  v4 = 0;
  v18 = 0;
  v26 = 0;
  v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
         &v19,
         v5,
         &v17,
         v5);
  v23 = v6;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
  if ( v6 >= 0 )
  {
    v6 = -2147316575;
    v23 = -2147316575;
    if ( (PVOID)v17 < this[37].Ptr )
    {
      Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=((char *)this[36].Ptr + 4 * v17);
      v4 = v26;
      v6 = 0;
      v23 = 0;
    }
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4);
      v23 = v6;
    }
  }
  ReleaseSRWLockExclusive(v24 + 35);
  if ( v6 < 0 )
    goto LABEL_45;
  DueTime = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 32))(*(_DWORD *)(*(_DWORD *)v4 + 32), v4);
  CRPCTimeout::CRPCTimeout(Parameter, DueTime);
  v7 = v25;
  v22 = 0;
  v8 = CoreQueryWindowService(v25, &SID_SystemUIInputHostHandler, &_GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v22);
  v21 = 0;
  v17 = v8;
  v9 = CoreQueryWindowService(v7, &SID_InputPaneEventHandler, &_GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v21);
  v20 = 0;
  v18 = v9;
  v19 = CoreQueryWindowService(
          v7,
          &SID_ApplicationFrameInputPaneEventHandler,
          &_GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          &v20);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v29 = 0;
  v33 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v31);
  SetRectEmpty(&v32);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, &v29) < 0 )
    goto LABEL_34;
  v10 = v25;
  do
  {
    CInputHostLayout::_BroadcastNotificationToInternalListeners(v24, v29, v10, &rc, v33, &v31, &v32);
    if ( v29 == 1 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 < 0 )
      {
        if ( v18 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(1, v10, rc.left, rc.top, rc.right, rc.bottom);
          if ( v19 < 0 )
          {
            SetRectEmpty(&v34);
            (*(void (__thiscall **)(_DWORD, int, tagRECT *, tagRECT *, tagRECT *, tagRECT *, int))(*(_DWORD *)v21 + 12))(
              *(_DWORD *)(*(_DWORD *)v21 + 12),
              v21,
              &rc,
              &v34,
              &v34,
              &v34,
              a3);
          }
          else
          {
            (*(void (__thiscall **)(_DWORD, int, int, tagRECT *, int))(*(_DWORD *)v20 + 16))(
              *(_DWORD *)(*(_DWORD *)v20 + 16),
              v20,
              v10,
              &rc,
              a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(1, v10, rc.left, rc.top, rc.right, rc.bottom);
        }
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, int, tagRECT *, int))(*(_DWORD *)v22 + 12))(
          *(_DWORD *)(*(_DWORD *)v22 + 12),
          v22,
          &rc,
          a3);
      }
    }
    else
    {
      if ( v29 != 2 )
        continue;
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 < 0 )
      {
        if ( v18 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(2, v10, 0, 0, 0, 0);
          if ( v19 < 0 )
            (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v21 + 16))(*(_DWORD *)(*(_DWORD *)v21 + 16), v21, a3);
          else
            (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v20 + 20))(
              *(_DWORD *)(*(_DWORD *)v20 + 20),
              v20,
              v10,
              a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(2, v10, 0, 0, 0, 0);
        }
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v22 + 16))(*(_DWORD *)(*(_DWORD *)v22 + 16), v22, a3);
      }
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  while ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, &v29) >= 0 );
  v6 = v23;
LABEL_34:
  v11 = v24 + 35;
  AcquireSRWLockExclusive(v24 + 35);
  if ( (*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 28))(*(_DWORD *)(*(_DWORD *)v4 + 28), v4) )
  {
    v17 = 0;
    v19 = v25;
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
           &v19,
           v12,
           &v18,
           v12);
    if ( v6 >= 0 )
      v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(v18);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  }
  ReleaseSRWLockExclusive(v11);
  v13 = v20;
  if ( v20 )
  {
    v20 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  v14 = v21;
  if ( v21 )
  {
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  v15 = v22;
  if ( v22 )
  {
    v22 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_45:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
  return v6;
}

/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141260 (-InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x102A9AA0 (-InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A0328 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YGJPAUHWND__@@PAPAUIPerWindowNotificationQueue@@@Z @ 0x100ACC57 (-CPerWindowNotificationQueue_CreateInstance@@YGJPAUHWND__@@PAPAUIPerWindowNotificationQueue@@@Z.c)
 *     ??$_Add@ABUIHM_NOTIFICATION_DATA@@@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QAEJABUIHM_NOTIFICATION_DATA@@PAI@Z @ 0x100AE2DA (--$_Add@ABUIHM_NOTIFICATION_DATA@@@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolic.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47 (--4-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QBEJABVCPerWindowNotificationQueueFinder@@ABV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PAII@Z @ 0x100D7D89 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QAE@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1014121B (--0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QAE@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLA.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C78D0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBa_ea_101C78D0.c)
 */

int __thiscall CInputHostLayout::_QueueNotification(RTL_SRWLOCK *this, const struct IHM_NOTIFICATION_DATA *a2)
{
  unsigned int *v2; // esi
  unsigned int *v3; // ebx
  int v4; // ecx
  int Instance; // edi
  int v6; // ecx
  unsigned int v7; // eax
  _DWORD *v8; // ecx
  unsigned int i; // edi
  RTL_SRWLOCK *v10; // ebx
  RTL_SRWLOCK *v11; // esi
  int v12; // ecx
  HWND v14; // [esp+0h] [ebp-68h]
  struct IPerWindowNotificationQueue **v15; // [esp+4h] [ebp-64h]
  int v16; // [esp+10h] [ebp-58h] BYREF
  int v17; // [esp+14h] [ebp-54h] BYREF
  const struct IHM_NOTIFICATION_DATA *v18; // [esp+18h] [ebp-50h]
  unsigned int v19; // [esp+1Ch] [ebp-4Ch] BYREF
  RTL_SRWLOCK *v20; // [esp+20h] [ebp-48h]
  int v21; // [esp+24h] [ebp-44h] BYREF
  PSRWLOCK SRWLock; // [esp+28h] [ebp-40h]
  _BYTE v23[56]; // [esp+2Ch] [ebp-3Ch] BYREF

  v2 = (unsigned int *)this;
  v18 = a2;
  v20 = this;
  SRWLock = this + 35;
  AcquireSRWLockExclusive(this + 35);
  v16 = 0;
  v21 = 0;
  v3 = v2 + 36;
  v17 = *(_DWORD *)a2;
  Instance = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
               &v17,
               v4,
               &v19,
               v4);
  v17 = Instance;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
  if ( Instance < 0 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    Instance = CPerWindowNotificationQueue_CreateInstance(v14, v15);
    if ( Instance < 0 )
      goto LABEL_16;
    v7 = v2[37];
    Instance = 0;
    v17 = 0;
    if ( v7 == v2[39] )
    {
      Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_EnsureCapacity(
                   (unsigned int)(v2 + 36),
                   v3,
                   v2,
                   v7 + 1,
                   v6);
      v17 = Instance;
      if ( Instance < 0 )
        goto LABEL_16;
    }
    v8 = (_DWORD *)(v2[36] + 4 * v2[37]++);
    if ( v8 )
    {
      *v8 = v16;
      if ( v16 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 4))(*(_DWORD *)(*(_DWORD *)v16 + 4), v16);
        v2 = (unsigned int *)v20;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(*v3 + 4 * v19);
  }
  if ( Instance >= 0 )
  {
    IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA::IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA(
      v23,
      *((_DWORD *)v18 + 2),
      (char *)v18 + 12,
      *((_DWORD *)v18 + 1),
      (char *)v18 + 28,
      (char *)v18 + 44);
    if ( *((_DWORD *)v18 + 2) == 1 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v16 + 20))(
                   *(_DWORD *)(*(_DWORD *)v16 + 20),
                   v16,
                   v23);
    }
    else
    {
      v19 = v2[37];
      if ( v19 )
      {
        for ( i = 0; i < v19; ++i )
          (*(void (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**(_DWORD **)(*v3 + 4 * i) + 20))(
            *(_DWORD *)(**(_DWORD **)(*v3 + 4 * i) + 20),
            *(_DWORD *)(*v3 + 4 * i),
            v23);
        Instance = v17;
      }
    }
  }
LABEL_16:
  ReleaseSRWLockExclusive(SRWLock);
  if ( Instance >= 0 )
  {
    v10 = v20;
    v11 = v20 + 40;
    AcquireSRWLockExclusive(v20 + 40);
    Instance = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_Add<IHM_NOTIFICATION_DATA const &>(
                 v18,
                 v12);
    ReleaseSRWLockExclusive(v11);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::AddRef(v10);
      SubmitThreadpoolWork((PTP_WORK)v10[45].Ptr);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  return Instance;
}

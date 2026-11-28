/*
 * XREFs of s_SendEventsToListeners @ 0x10111F32
 * Callers:
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEC40 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111E10 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111EE0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEJ$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PAI@Z @ 0x100AA760 (--$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIF.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ @ 0x100CE358 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2e81d130295aa48b8d2599a5896fde56___ @ 0x10112092 (Windows--Internal--ComTaskPool--QueueTask__lambda_2e81d130295aa48b8d2599a5896fde56___.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIImmersiveMonitorNotificationSync@@PAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x10112185 (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIImmersiveMonitorNotificationSync@@PAUIImmersiveM.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall s_SendEventsToListeners(
        int a1,
        RTL_SRWLOCK *a2,
        _DWORD *a3,
        _DWORD **a4,
        CEnumerableObjectCollection *a5,
        CEnumerableObjectCollection *a6,
        CEnumerableObjectCollection *a7,
        char a8,
        _DWORD *a9)
{
  unsigned int i; // esi
  bool v12; // bl
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  _BYTE v16[36]; // [esp+10h] [ebp-58h] BYREF
  int v17; // [esp+34h] [ebp-34h] BYREF
  CEnumerableObjectCollection *v18[5]; // [esp+38h] [ebp-30h] BYREF
  int v19; // [esp+4Ch] [ebp-1Ch]
  unsigned int v20; // [esp+50h] [ebp-18h] BYREF
  int v21; // [esp+54h] [ebp-14h] BYREF
  struct IObjectArray *v22[3]; // [esp+58h] [ebp-10h] BYREF
  int v23; // [esp+64h] [ebp-4h]

  v19 = a1;
  v21 = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a4)(
         **a4,
         a4,
         &_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         &v21) >= 0 )
  {
    v22[0] = 0;
    LOBYTE(v23) = 1;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v22);
    if ( CGITRegistrationList::GetCallbackArray(a2, v22) >= 0
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v22[0]->lpVtbl->GetCount)(
           v22[0]->lpVtbl->GetCount,
           v22[0],
           &v20) >= 0 )
    {
      for ( i = 0; i < v20; ++i )
      {
        v12 = 0;
        if ( a8 && a9 && a3 && *(_DWORD *)(*a3 + 4 * i) )
        {
          v13 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
                  v16,
                  *(_DWORD *)(*a3 + 4 * i),
                  a4,
                  a5,
                  a6,
                  a7);
          LOBYTE(v23) = 2;
          v15 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                  a9,
                  v13,
                  v14);
          LOBYTE(v23) = 1;
          v12 = v15 >= 0;
          PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v16);
        }
        if ( !v12 )
        {
          v17 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
          v18[0] = (CEnumerableObjectCollection *)v22[0];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v18);
          v18[2] = a5;
          v18[3] = a6;
          v18[1] = (CEnumerableObjectCollection *)i;
          v18[4] = a7;
          LOBYTE(v23) = 3;
          Windows::Internal::ComTaskPool::QueueTask__lambda_2e81d130295aa48b8d2599a5896fde56___(v19, &v17);
          LOBYTE(v23) = 4;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          LOBYTE(v23) = 1;
        }
      }
    }
    LOBYTE(v23) = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v22);
  }
  v23 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
}

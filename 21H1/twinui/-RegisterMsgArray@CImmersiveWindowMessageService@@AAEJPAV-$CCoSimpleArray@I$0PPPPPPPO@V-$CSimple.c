/*
 * XREFs of ?RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x103BC5CB
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJPAUIImmersiveWindowMessageNotificationInternal@@PAK@Z @ 0x100CAB36 (-Advise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJPAUIImmersiveWindowMe.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CreateInstance@CMessageNotificationHolder@@SGJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@ABU_GUID@@PAPAX@Z @ 0x103BC552 (-CreateInstance@CMessageNotificationHolder@@SGJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArraySt.c)
 */

int __thiscall CImmersiveWindowMessageService::RegisterMsgArray(unsigned int *this, int a2, int a3, unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v5; // esi
  int v6; // ecx
  int Instance; // edi
  int v9; // [esp+0h] [ebp-2Ch]
  int v10; // [esp+18h] [ebp-14h]
  int v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v5 = this != 0 ? (_RTL_CRITICAL_SECTION *)(this + 21) : 0;
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5, v9);
  v12 = 0;
  v11[0] = 0;
  *a4 = 0;
  LOBYTE(v12) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  Instance = CMessageNotificationHolder::CreateInstance(a2, a3, v6, v11);
  if ( Instance >= 0 )
    Instance = CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(this + 29, v11[0], a4);
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v12 = -1;
  if ( v10 >= 0 )
    LeaveCriticalSection(v5);
  return Instance;
}

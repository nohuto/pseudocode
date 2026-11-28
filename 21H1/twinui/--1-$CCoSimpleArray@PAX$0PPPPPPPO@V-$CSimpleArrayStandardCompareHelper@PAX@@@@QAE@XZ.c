/*
 * XREFs of ??1?$CCoSimpleArray@PAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAX@@@@QAE@XZ @ 0x1022B01C
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 *     ??0CMessageNotificationHolder@@QAE@IPAUIImmersiveWindowMessageNotification@@@Z @ 0x10151547 (--0CMessageNotificationHolder@@QAE@IPAUIImmersiveWindowMessageNotification@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6 (-_PerformWait@CWaitForApplications@@AAEXXZ.c)
 *     ??0CMessageNotificationHolder@@QAE@PAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@@Z @ 0x103BC317 (--0CMessageNotificationHolder@@QAE@PAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>::~CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>(
        int this)
{
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(this);
}

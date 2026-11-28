/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18053FD08
 * Callers:
 *     ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18053FE90 (-s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803FDCB0 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IDispatchNotification>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>>::RemoveAt(
        __int64 a1)
{
  __int64 v3; // rdx

  if ( !*(_QWORD *)(a1 + 8) )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 1 )
  {
    memmove_0(*(void **)a1, (const void *)(*(_QWORD *)a1 + 8LL), 8 * v3 - 8);
    v3 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(a1 + 8) = v3 - 1;
  return 0LL;
}

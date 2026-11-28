/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69CBF0F3
 * Callers:
 *     ?s_WndProc@CNotificationDispatcherBase@@CGJPAUHWND__@@IIJ@Z @ 0x69CBF210 (-s_WndProc@CNotificationDispatcherBase@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IDispatchNotification>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>>::RemoveAt(
        void **this,
        int a2)
{
  int *v3; // edx
  int v5; // ecx
  size_t v6; // [esp-4h] [ebp-8h]

  v3 = (int *)this[1];
  if ( !v3 )
    return -2147316575;
  v5 = *(_DWORD *)*this;
  if ( v5 )
  {
    *(_DWORD *)*this = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    v3 = (int *)this[1];
  }
  if ( v3 != (int *)1 )
  {
    LODWORD(v6) = 4 * (_DWORD)v3 - 4;
    memmove(*this, (char *)*this + 4, v6);
    v3 = (int *)this[1];
  }
  this[1] = (char *)v3 - 1;
  return 0;
}

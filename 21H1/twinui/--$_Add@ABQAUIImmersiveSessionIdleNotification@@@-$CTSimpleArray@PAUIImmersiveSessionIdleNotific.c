/*
 * XREFs of ??$_Add@ABQAUIImmersiveSessionIdleNotification@@@?$CTSimpleArray@PAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PAUIImmersiveSessionIdleNotification@@@@@@QAEJABQAUIImmersiveSessionIdleNotification@@PAI@Z @ 0x100AAD68
 * Callers:
 *     ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNotificationInternal@@PAK@Z @ 0x100A715A (-Advise@-$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNot.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PAUIImmersiveShellHookNotificationInternal@@@@@@QAEJII@Z @ 0x100A9F23 (-_EnsureCapacity@-$CTSimpleArray@PAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V-$CTPol.c)
 */

int __thiscall CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_Add<IImmersiveSessionIdleNotification * const &>(
        unsigned int *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // ebx
  unsigned int v5; // eax

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v3 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               this,
               v5 + 1,
               (int)this),
        v3 >= 0) )
  {
    ++this[1];
    if ( *this + 4 * this[1] != 4 )
      *(_DWORD *)(*this + 4 * this[1] - 4) = *a2;
    if ( a3 )
      *a3 = this[1] - 1;
  }
  return v3;
}

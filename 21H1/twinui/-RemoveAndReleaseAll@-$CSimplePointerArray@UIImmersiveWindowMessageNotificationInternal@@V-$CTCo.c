/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveWindowMessageNotificationInternal@@@@@@QAEXXZ @ 0x101D55B3
 * Callers:
 *     ?Clear@CEnumerableObjectCollection@@UAGJXZ @ 0x101D4F10 (-Clear@CEnumerableObjectCollection@@UAGJXZ.c)
 *     ??1CImmersiveShellHookService@@EAE@XZ @ 0x10380B6E (--1CImmersiveShellHookService@@EAE@XZ.c)
 *     ??1?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAE@XZ @ 0x103BC39D (--1-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAE@XZ.c)
 *     ??1CImmersiveWindowMessageService@@UAE@XZ @ 0x103BC413 (--1CImmersiveWindowMessageService@@UAE@XZ.c)
 *     ??_GCImmersiveSessionIdleDetector@@UAEPAXI@Z @ 0x103BC8FD (--_GCImmersiveSessionIdleDetector@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::RemoveAndReleaseAll(
        _DWORD *this)
{
  unsigned int i; // edi
  int v3; // ecx

  for ( i = 0; i < this[1]; ++i )
  {
    v3 = *(_DWORD *)(*this + 4 * i);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(
        *(_DWORD *)(*(_DWORD *)v3 + 8),
        *(_DWORD *)(*this + 4 * i));
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}

/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNotificationInternal@@PAK@Z @ 0x100A715A
 * Callers:
 *     ?Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z @ 0x100A7140 (-Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PAUIImmersiveShellHookNotificationInternal@@@@@@QAEJII@Z @ 0x100A9F23 (-_EnsureCapacity@-$CTSimpleArray@PAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$_Add@ABQAUIImmersiveSessionIdleNotification@@@?$CTSimpleArray@PAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PAUIImmersiveSessionIdleNotification@@@@@@QAEJABQAUIImmersiveSessionIdleNotification@@PAI@Z @ 0x100AAD68 (--$_Add@ABQAUIImmersiveSessionIdleNotification@@@-$CTSimpleArray@PAUIImmersiveSessionIdleNotific.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CEventSource<IImmersiveShellHookNotificationInternal>::Advise(_DWORD *this, int a2, int *a3)
{
  int *v3; // edi
  int v5; // ebx
  int v6; // ebx
  char v7; // dl
  unsigned int v8; // ecx
  _DWORD *v9; // eax
  int v10; // ecx
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v3 = a3;
  *a3 = 0;
  v5 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
         5,
         this);
  v12 = v5;
  if ( v5 >= 0 )
  {
    v6 = a2;
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= this[1] )
        break;
      v9 = (_DWORD *)(*this + 4 * v8);
      if ( *v9 )
      {
        v7 = 0;
      }
      else
      {
        v7 = 1;
        if ( v9 )
          *v9 = v6;
        *v3 = v8;
      }
      ++v8;
    }
    while ( !v7 );
    v5 = v12;
    if ( v7 )
      goto LABEL_10;
    v5 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_Add<IImmersiveSessionIdleNotification * const &>(
           &a2,
           &v12);
    if ( v5 >= 0 )
    {
      *v3 = v12;
LABEL_10:
      v10 = a2;
      ++this[4];
      ++*v3;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
    }
  }
  return v5;
}

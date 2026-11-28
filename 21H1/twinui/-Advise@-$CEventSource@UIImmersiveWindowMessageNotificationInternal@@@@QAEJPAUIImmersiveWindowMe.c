/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJPAUIImmersiveWindowMessageNotificationInternal@@PAK@Z @ 0x100CAB36
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x103BC5CB (-RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimple.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PAUIImmersiveShellHookNotificationInternal@@@@@@QAEJII@Z @ 0x100A9F23 (-_EnsureCapacity@-$CTSimpleArray@PAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V-$CTPol.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        unsigned int *this,
        int a2,
        unsigned int *a3)
{
  int v4; // edi
  unsigned int *v5; // edi
  char v6; // al
  unsigned int v7; // ecx
  _DWORD *v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int *v11; // eax
  int v13; // [esp+Ch] [ebp-4h]

  *a3 = 0;
  v4 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
         (unsigned int)this,
         0,
         this,
         5u,
         (int)this);
  v13 = v4;
  if ( v4 >= 0 )
  {
    v5 = a3;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= this[1] )
        break;
      v8 = (_DWORD *)(*this + 4 * v7);
      if ( *v8 )
      {
        v6 = 0;
      }
      else
      {
        v6 = 1;
        if ( v8 )
        {
          *v8 = a2;
          v5 = a3;
        }
        *v5 = v7;
      }
      ++v7;
    }
    while ( !v6 );
    v4 = v13;
    if ( v6 )
    {
      v11 = a3;
    }
    else
    {
      v9 = this[1];
      v4 = 0;
      if ( v9 == this[3] )
      {
        v4 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               this,
               v9 + 1,
               v7);
        if ( v4 < 0 )
          return v4;
      }
      v10 = ++this[1];
      if ( *this + 4 * v10 != 4 )
      {
        *(_DWORD *)(*this + 4 * v10 - 4) = a2;
        v10 = this[1];
      }
      v11 = a3;
      *a3 = v10 - 1;
    }
    ++this[4];
    ++*v11;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  }
  return v4;
}

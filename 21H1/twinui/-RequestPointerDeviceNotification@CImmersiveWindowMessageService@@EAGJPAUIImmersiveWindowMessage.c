/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230
 * Callers:
 *     ?SubscribeToServices@CEdgeUiDeviceManager@@UAGJPAUIServiceProvider@@@Z @ 0x10105E30 (-SubscribeToServices@CEdgeUiDeviceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QAEJII@Z @ 0x100A5CBD (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x103BC5CB (-RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimple.c)
 */

int __userpurge CImmersiveWindowMessageService::RequestPointerDeviceNotification@<eax>(
        int a1@<ebx>,
        CImmersiveWindowMessageService *a2,
        struct IImmersiveWindowMessageNotification *a3,
        int a4,
        unsigned int *a5)
{
  int v5; // ecx
  int (__stdcall *v6)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // ebx
  int v7; // eax
  int v8; // ebx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // [esp+0h] [ebp-38h]
  int v14; // [esp+14h] [ebp-24h] BYREF
  int v15; // [esp+18h] [ebp-20h]
  int v16; // [esp+1Ch] [ebp-1Ch]
  int v17; // [esp+20h] [ebp-18h]
  _RTL_CRITICAL_SECTION *v18; // [esp+24h] [ebp-14h]
  int v19; // [esp+28h] [ebp-10h]
  int v20; // [esp+34h] [ebp-4h]

  v18 = a2 != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)((unsigned int)a2 + 32) : 0;
  v19 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v18, v13);
  v20 = 0;
  if ( a4 != 1 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    LOBYTE(v20) = 1;
    v10 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
            (int)&v14,
            a1,
            1u,
            v5);
    v11 = v15;
    if ( v10 >= 0 )
    {
      v11 = v15 + 1;
      v15 = v11;
      if ( v14 + 4 * v11 != 4 )
      {
        *(_DWORD *)(v14 + 4 * v11 - 4) = 570;
        v11 = v15;
      }
    }
    if ( v11 == v17 )
    {
      if ( CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             (int)&v14,
             a1,
             v11 + 1,
             v11) < 0 )
      {
LABEL_20:
        v12 = CImmersiveWindowMessageService::RegisterMsgArray(&v14, a3, a5);
        LOBYTE(v20) = 0;
        v8 = v12;
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v14);
        goto LABEL_5;
      }
      v11 = v15;
    }
    v15 = v11 + 1;
    if ( v14 + 4 * (v11 + 1) != 4 )
      *(_DWORD *)(v14 + 4 * (v11 + 1) - 4) = 569;
    goto LABEL_20;
  }
  v6 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)a2 + 12);
  if ( v6 == CImmersiveWindowMessageService::Register )
    v7 = CImmersiveWindowMessageService::Register(a2, 0x238u, a3, a5);
  else
    v7 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v6)(
           v6,
           a2,
           568,
           a3,
           a5);
  v8 = v7;
LABEL_5:
  if ( v8 >= 0 && !*((_BYTE *)a2 + 136) )
    *((_BYTE *)a2 + 136) = RegisterPointerDeviceNotifications(*((HWND *)a2 + 21), 1);
  v20 = -1;
  if ( v19 >= 0 )
    LeaveCriticalSection(a2 != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)a2 + 1 : 0);
  return v8;
}

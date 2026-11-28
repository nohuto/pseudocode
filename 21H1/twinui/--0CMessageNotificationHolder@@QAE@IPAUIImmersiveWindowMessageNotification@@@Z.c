/*
 * XREFs of ??0CMessageNotificationHolder@@QAE@IPAUIImmersiveWindowMessageNotification@@@Z @ 0x10151547
 * Callers:
 *     ??$Make@VCMessageNotificationHolder@@AAIAAPAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMessageNotificationHolder@@@12@AAIAAPAUIImmersiveWindowMessageNotification@@@Z @ 0x1015148C (--$Make@VCMessageNotificationHolder@@AAIAAPAUIImmersiveWindowMessageNotification@@@Details@WRL@M.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QAEJII@Z @ 0x100A5CBD (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@QAE@XZ @ 0x1015150F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

CMessageNotificationHolder *__thiscall CMessageNotificationHolder::CMessageNotificationHolder(
        CMessageNotificationHolder *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3)
{
  struct IImmersiveWindowMessageNotification *v4; // ecx
  int v5; // eax
  _DWORD *v6; // ecx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(this);
  *(_DWORD *)this = &CMessageNotificationHolder::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  v4 = a3;
  *((_DWORD *)this + 7) = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, struct IImmersiveWindowMessageNotification *))(*(_DWORD *)a3 + 4))(
      *(_DWORD *)(*(_DWORD *)a3 + 4),
      a3);
  v5 = *((_DWORD *)this + 4);
  if ( v5 != *((_DWORD *)this + 6)
    || CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
         (int)this + 12,
         (int)this,
         v5 + 1,
         (int)v4) >= 0 )
  {
    v6 = (_DWORD *)(*((_DWORD *)this + 3) + 4 * (*((_DWORD *)this + 4))++);
    if ( v6 )
      *v6 = a2;
  }
  return this;
}

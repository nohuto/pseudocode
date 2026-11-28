/*
 * XREFs of ??0CMessageNotificationHolder@@QAE@PAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@@Z @ 0x103BC317
 * Callers:
 *     ??$Make@VCMessageNotificationHolder@@AAPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AAPAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMessageNotificationHolder@@@12@AAPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AAPAUIImmersiveWindowMessageNotification@@@Z @ 0x103BC2B5 (--$Make@VCMessageNotificationHolder@@AAPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Add@ABI@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QAEJABIPAI@Z @ 0x1014225E (--$_Add@ABI@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHe.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@QAE@XZ @ 0x1015150F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

_DWORD *__thiscall CMessageNotificationHolder::CMessageNotificationHolder(_DWORD *this, _DWORD *a2, int a3)
{
  _DWORD *v3; // ebx
  unsigned int v4; // edi
  int v5; // ecx

  v3 = this;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(this);
  v4 = 0;
  *v3 = &CMessageNotificationHolder::`vftable';
  v3[3] = 0;
  v3[4] = 0;
  v3[5] = 0;
  v3[6] = 0;
  v5 = a3;
  v3[7] = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  if ( a2[1] )
  {
    do
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_Add<unsigned int const &>(
        v3 + 3,
        (int)(v3 + 3),
        (_DWORD *)(*a2 + 4 * v4++),
        v5);
    while ( v4 < a2[1] );
    return this;
  }
  return v3;
}

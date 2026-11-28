/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AAPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AAPAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMessageNotificationHolder@@@12@AAPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AAPAUIImmersiveWindowMessageNotification@@@Z @ 0x103BC2B5
 * Callers:
 *     ?CreateInstance@CMessageNotificationHolder@@SGJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@ABU_GUID@@PAPAX@Z @ 0x103BC552 (-CreateInstance@CMessageNotificationHolder@@SGJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArraySt.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CMessageNotificationHolder@@QAE@PAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@@Z @ 0x103BC317 (--0CMessageNotificationHolder@@QAE@PAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>> * &,IImmersiveWindowMessageNotification * &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v5; // eax

  *a1 = 0;
  if ( operator new(0x20u) )
  {
    v5 = CMessageNotificationHolder::CMessageNotificationHolder(*a2, *a3);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v5);
  }
  return a1;
}

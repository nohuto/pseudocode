/*
 * XREFs of ?CreateInstance@CMessageNotificationHolder@@SGJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@ABU_GUID@@PAPAX@Z @ 0x103BC552
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x103BC5CB (-RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimple.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@VCMessageNotificationHolder@@AAPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AAPAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMessageNotificationHolder@@@12@AAPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AAPAUIImmersiveWindowMessageNotification@@@Z @ 0x103BC2B5 (--$Make@VCMessageNotificationHolder@@AAPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCo.c)
 */

int __fastcall CMessageNotificationHolder::CreateInstance(int a1, int a2, int a3, _DWORD *a4)
{
  _DWORD **v4; // ecx
  int v5; // edi
  int v6; // eax
  int v8; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-14h] BYREF
  _DWORD **v10; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  v9 = a2;
  v8 = a1;
  *a4 = 0;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>> * &,IImmersiveWindowMessageNotification * &>(
    &v10,
    &v8,
    &v9);
  v11 = 0;
  v4 = v10;
  if ( v10 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v10)(
           **v10,
           v10,
           &_GUID_1840a088_ab6a_4546_8c29_e086660df2c5,
           a4);
    v4 = v10;
    v5 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  v11 = -1;
  if ( v4 )
  {
    v10 = 0;
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  }
  return v5;
}

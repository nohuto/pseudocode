/*
 * XREFs of ??$_Add@$$QAUPowerSettingRegistration@CImmersiveWindowMessageService@@@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QAEJ$$QAUPowerSettingRegistration@CImmersiveWindowMessageService@@PAI@Z @ 0x10122F1C
 * Callers:
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWind.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QAEJII@Z @ 0x1011FCED (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 */

int __userpurge CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_Add<CImmersiveWindowMessageService::PowerSettingRegistration &&>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        const void *a3,
        int a4)
{
  int result; // eax
  int v6; // ecx
  void *v7; // edi

  result = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (result = CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
                   (unsigned int)a1,
                   a2,
                   a1,
                   v6 + 1,
                   v6),
        result >= 0) )
  {
    ++a1[1];
    v7 = (void *)(24 * a1[1] + *a1 - 24);
    if ( v7 )
      qmemcpy(v7, a3, 0x18u);
  }
  return result;
}

/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z @ 0x10105980 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CQuietHoursManager@@UAGJPAUIServiceProvider@@@Z @ 0x10105F80 (-SubscribeToServices@CQuietHoursManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ??$_Add@$$QAUPowerSettingRegistration@CImmersiveWindowMessageService@@@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QAEJ$$QAUPowerSettingRegistration@CImmersiveWindowMessageService@@PAI@Z @ 0x10122F1C (--$_Add@$$QAUPowerSettingRegistration@CImmersiveWindowMessageService@@@-$CTSimpleArray@UPowerSet.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        LPCGUID PowerSettingGuid,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  int (__stdcall *v4)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  int v5; // edi
  HPOWERNOTIFY v6; // edx
  int v8; // [esp+0h] [ebp-44h]
  unsigned int v9; // [esp+14h] [ebp-30h] BYREF
  GUID v10; // [esp+18h] [ebp-2Ch]
  HPOWERNOTIFY v11; // [esp+28h] [ebp-1Ch]
  _RTL_CRITICAL_SECTION *v12; // [esp+2Ch] [ebp-18h]
  int v13; // [esp+30h] [ebp-14h]
  int v14; // [esp+34h] [ebp-10h]
  int v15; // [esp+40h] [ebp-4h]

  v12 = this != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)((unsigned int)this + 32) : 0;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v12, v8);
  v15 = 0;
  v4 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)this + 12);
  if ( v4 == CImmersiveWindowMessageService::Register )
    v5 = CImmersiveWindowMessageService::Register(this, 0x218u, a3, a4);
  else
    v5 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v4)(
           v4,
           this,
           536,
           a3,
           a4);
  v14 = v5;
  if ( v5 >= 0 )
  {
    v6 = RegisterPowerSettingNotification(*((HANDLE *)this + 21), PowerSettingGuid, 0);
    if ( v6 )
    {
      v9 = *a4;
      v10 = *PowerSettingGuid;
      v11 = v6;
      CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_Add<CImmersiveWindowMessageService::PowerSettingRegistration &&>(
        &v9,
        v9);
      v5 = v14;
    }
  }
  v15 = -1;
  if ( v13 >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v5;
}

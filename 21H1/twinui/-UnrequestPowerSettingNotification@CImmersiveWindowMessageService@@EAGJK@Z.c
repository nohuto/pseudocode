/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RemoveAt@?$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CImmersiveShellComponent@@@@@@QAEJI@Z @ 0x1019E5A7 (-RemoveAt@-$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __stdcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  CImmersiveWindowMessageService *v2; // esi
  int v3; // ecx
  int v4; // edx
  _DWORD *v5; // eax
  unsigned int v6; // ebx
  int v7; // esi
  int v9; // [esp+0h] [ebp-28h]
  int v10; // [esp+18h] [ebp-10h]

  v2 = this;
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
          this != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)this + 1 : 0,
          v9);
  if ( *((_DWORD *)this + 21) )
  {
    v3 = *((_DWORD *)this + 31);
    if ( v3 )
    {
      v4 = *((_DWORD *)this + 30);
      v5 = (_DWORD *)(v4 + 24 * v3 - 24);
      while ( 1 )
      {
        v6 = v3 - 1;
        v2 = this;
        if ( *v5 == a2 )
          break;
        --v3;
        v5 -= 6;
        if ( !v6 )
          goto LABEL_8;
      }
      UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(24 * v3 + v4 - 4));
      CTSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CImmersiveShellComponent::ISC_SERVICE>>::RemoveAt(
        (_DWORD *)this + 30,
        v6);
    }
  }
LABEL_8:
  v7 = (*(int (__thiscall **)(_DWORD, CImmersiveWindowMessageService *))(*(_DWORD *)v2 + 16))(
         *(_DWORD *)(*(_DWORD *)v2 + 16),
         v2);
  if ( v10 >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v7;
}

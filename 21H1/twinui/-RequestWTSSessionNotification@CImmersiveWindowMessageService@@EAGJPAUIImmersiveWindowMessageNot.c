/*
 * XREFs of ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z @ 0x10105980 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A0328 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _IsWTSRegisterSessionNotificationPresent@0 @ 0x10128423 (_IsWTSRegisterSessionNotificationPresent@0.c)
 */

int __stdcall CImmersiveWindowMessageService::RequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        struct IImmersiveWindowMessageNotification *a2,
        unsigned int *a3)
{
  int v3; // esi
  int (__stdcall *v4)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // eax
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  unsigned int *v9; // esi
  signed int LastError; // eax
  bool v12; // sf
  int v13; // [esp+0h] [ebp-2Ch]
  int v14; // [esp+18h] [ebp-14h]

  v14 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
          this != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)this + 1 : 0,
          v13);
  v3 = 0;
  if ( (unsigned __int8)IsWTSRegisterSessionNotificationPresent() )
  {
    if ( *((_DWORD *)this + 27) || WTSRegisterSessionNotification(*((HWND *)this + 21), 0) )
    {
      v4 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)this + 12);
      if ( v4 == CImmersiveWindowMessageService::Register )
        v5 = CImmersiveWindowMessageService::Register(this, 0x2B1u, a2, a3);
      else
        v5 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v4)(
               v4,
               this,
               689,
               a2,
               a3);
      v7 = v5;
      if ( v5 >= 0 )
      {
        v8 = *((_DWORD *)this + 27);
        v7 = 0;
        v9 = (unsigned int *)*a3;
        if ( v8 != *((_DWORD *)this + 29)
          || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_EnsureCapacity(
                     (unsigned int)this + 104,
                     (unsigned int *)this,
                     v9,
                     v8 + 1,
                     v6),
              v7 >= 0) )
        {
          ++*((_DWORD *)this + 27);
          if ( *((_DWORD *)this + 26) + 4 * *((_DWORD *)this + 27) != 4 )
            *(_DWORD *)(*((_DWORD *)this + 26) + 4 * *((_DWORD *)this + 27) - 4) = v9;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
        v7 = -2147467259;
    }
    v3 = v7;
  }
  if ( v14 >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v3;
}

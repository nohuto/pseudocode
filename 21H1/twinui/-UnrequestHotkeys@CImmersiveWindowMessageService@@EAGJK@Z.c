/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z @ 0x1010C460
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EAGJK@Z @ 0x100C9F60 (-Unregister@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@@@QAEJI@Z @ 0x1010C53A (-RemoveAt@-$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V-$CTPo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveWindowMessageService::UnrequestHotkeys(CImmersiveWindowMessageService *this, unsigned int a2)
{
  int v2; // ebx
  unsigned int v3; // eax
  _DWORD *v4; // edx
  int (__stdcall *v5)(CImmersiveWindowMessageService *, unsigned int); // ebx
  int v6; // eax
  int v7; // edi
  bool v9; // cl
  unsigned int v10; // eax
  int v11; // [esp+0h] [ebp-30h]
  int v12; // [esp+18h] [ebp-18h]
  int id; // [esp+1Ch] [ebp-14h]
  unsigned int v14; // [esp+20h] [ebp-10h]

  v12 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
          this != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)this + 1 : 0,
          v11);
  if ( *((_DWORD *)this + 21) )
  {
    v2 = *((_DWORD *)this + 23);
    if ( v2 )
    {
      v3 = a2;
      v4 = (_DWORD *)((char *)this + 88);
      do
      {
        if ( *(_DWORD *)(*v4 + 8 * v2 - 8) == v3 )
        {
          id = *(_DWORD *)(*v4 + 8 * v2 - 4);
          CTSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::HotkeyRegistration>>::RemoveAt(v2 - 1);
          v9 = 0;
          v4 = (_DWORD *)((char *)this + 88);
          v10 = 0;
          v14 = 0;
          do
          {
            if ( v10 >= *((_DWORD *)this + 23) )
              break;
            v9 = *(_DWORD *)(*v4 + 8 * v14++ + 4) == id;
            v10 = v14;
          }
          while ( !v9 );
          if ( !v9 )
          {
            UnregisterHotKey(*((HWND *)this + 21), id);
            v4 = (_DWORD *)((char *)this + 88);
          }
          v3 = a2;
        }
        --v2;
      }
      while ( v2 );
    }
  }
  v5 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int))(*(_DWORD *)this + 16);
  if ( v5 == CImmersiveWindowMessageService::Unregister )
    v6 = CImmersiveWindowMessageService::Unregister(this, a2);
  else
    v6 = ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, unsigned int))v5)(
           *(_DWORD *)(*(_DWORD *)this + 16),
           this,
           a2);
  v7 = v6;
  if ( v12 >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v7;
}

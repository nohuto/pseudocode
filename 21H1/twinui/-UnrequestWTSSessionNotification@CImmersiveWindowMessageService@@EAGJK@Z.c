/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC760
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 */

int __stdcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  int v4; // esi
  int v6; // [esp+0h] [ebp-28h]
  int v7; // [esp+18h] [ebp-10h]

  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
         this != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)this + 1 : 0,
         v6);
  if ( *((_DWORD *)this + 21) )
  {
    v2 = *((_DWORD *)this + 27);
    if ( v2 )
    {
      v3 = (_DWORD *)(*((_DWORD *)this + 26) + 4 * v2 - 4);
      while ( 1 )
      {
        --v2;
        if ( *v3 == a2 )
          break;
        --v3;
        if ( !v2 )
          goto LABEL_8;
      }
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
        (_DWORD *)this + 26,
        v2);
    }
LABEL_8:
    if ( !*((_DWORD *)this + 27) )
      WTSUnRegisterSessionNotification(*((HWND *)this + 21));
  }
  v4 = (*(int (__thiscall **)(_DWORD, CImmersiveWindowMessageService *))(*(_DWORD *)this + 16))(
         *(_DWORD *)(*(_DWORD *)this + 16),
         this);
  if ( v7 >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v4;
}

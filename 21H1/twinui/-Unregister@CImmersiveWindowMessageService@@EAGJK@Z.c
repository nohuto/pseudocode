/*
 * XREFs of ?Unregister@CImmersiveWindowMessageService@@EAGJK@Z @ 0x100C9F60
 * Callers:
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z @ 0x1010C460 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Unadvise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJK@Z @ 0x100C9FB5 (-Unadvise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveWindowMessageService::Unregister(CImmersiveWindowMessageService *this, unsigned int a2)
{
  int v2; // edi
  int v4; // [esp+0h] [ebp-28h]
  int v5; // [esp+18h] [ebp-10h]

  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
         this != (CImmersiveWindowMessageService *)52 ? (_RTL_CRITICAL_SECTION *)this + 1 : 0,
         v4);
  v2 = CEventSource<IImmersiveWindowMessageNotificationInternal>::Unadvise(a2);
  if ( v5 >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v2;
}

/*
 * XREFs of ?UnsubscribeFromServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10230470
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ @ 0x10103BCC (-InternalRelease@-$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIDragViewEventSource@@@?$ComPtr@UIDropOperationTargetPriv@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x10230278 (--$As@UIDragViewEventSource@@@-$ComPtr@UIDropOperationTargetPriv@@@WRL@Microsoft@@QBEJV-$ComPtrR.c)
 */

int __stdcall ShellDropTarget::UnsubscribeFromServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  int v3[4]; // [esp+10h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 17) )
  {
    v3[0] = 0;
    v3[3] = 0;
    if ( Microsoft::WRL::ComPtr<IDropOperationTargetPriv>::As<IDragViewEventSource>((_DWORD *)this + 17, v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3[0] + 16))(*(_DWORD *)(*(_DWORD *)v3[0] + 16), v3[0]);
    Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(v3);
  }
  return 0;
}

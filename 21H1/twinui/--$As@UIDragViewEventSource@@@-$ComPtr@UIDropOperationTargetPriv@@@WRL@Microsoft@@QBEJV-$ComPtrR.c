/*
 * XREFs of ??$As@UIDragViewEventSource@@@?$ComPtr@UIDropOperationTargetPriv@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x10230278
 * Callers:
 *     ?UnsubscribeFromServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10230470 (-UnsubscribeFromServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ @ 0x10103BCC (-InternalRelease@-$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IDropOperationTargetPriv>::As<IDragViewEventSource>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9,
           a2);
}

/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ @ 0x10103BCC
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z.c)
 *     ?SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10110C90 (-SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??$As@UIDragViewEventSource@@@?$ComPtr@UIDropOperationTargetPriv@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x10230278 (--$As@UIDragViewEventSource@@@-$ComPtr@UIDropOperationTargetPriv@@@WRL@Microsoft@@QBEJV-$ComPtrR.c)
 *     ??1?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@QAE@XZ @ 0x102302A8 (--1-$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?UnsubscribeFromServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10230470 (-UnsubscribeFromServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}

/*
 * XREFs of ??1?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@QAE@XZ @ 0x102302A8
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z.c)
 *     ?SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10110C90 (-SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::~ComPtr<IGlobalRudeWindowNotificationService>(
        int *this)
{
  return Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(this);
}

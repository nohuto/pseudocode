/*
 * XREFs of ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UAGJPBUtagRECT@@PBG1PAUIUnknown@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x101B4D70
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UAGJW4ACTIVATEOPTIONSINTERNAL@@PBUtagRECT@@PBG2PAUIUnknown@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x101B4DA0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UAGJW4ACTIVATE.c)
 */

int __stdcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppID(
        CHostedApplicationActivationManager *this,
        const struct tagRECT *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IUnknown *a5,
        struct IHostedApplicationFrameWindow **a6)
{
  return CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(this, 0, a2, a3, a4, a5, a6);
}

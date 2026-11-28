/*
 * XREFs of ?ActivateApplication@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x101B7C50
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 */

int __stdcall HostedApplicationExperienceManager::ActivateApplication(
        HostedApplicationExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        struct IInspectable *a6)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (char *)this - 60,
           a2,
           a3,
           a4,
           a5,
           a6 != 0 ? 8 : 0,
           a6,
           0);
}

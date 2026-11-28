/*
 * XREFs of ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@PA_K@Z @ 0x101B8070
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 */

int __stdcall HostedApplicationExperienceManager::ActivateForCoreApplicationBridge(
        HostedApplicationExperienceManager *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IInspectable *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        unsigned __int64 *a6)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (volatile signed __int32 *)this - 15,
           a2,
           a3,
           (int)a4,
           (int)a5,
           96,
           0,
           (int *)a6);
}

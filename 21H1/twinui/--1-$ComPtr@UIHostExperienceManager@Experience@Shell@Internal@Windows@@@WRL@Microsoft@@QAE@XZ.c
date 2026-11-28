/*
 * XREFs of ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1025B138
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PAPAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x100FFDBA (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFacto.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::~ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>(
        CHostExperienceManager **this)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(this);
}

/*
 * XREFs of ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1012345E
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PAPAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x100FFDBA (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFacto.c)
 *     ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1025B138 (--1-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UAGKXZ @ 0x100A6DE0 (-Release@CHostExperienceManager@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(
        CHostExperienceManager **this)
{
  CHostExperienceManager *v1; // edx
  int result; // eax
  unsigned int (__stdcall *v3)(CHostExperienceManager *); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(CHostExperienceManager *))(*(_DWORD *)v1 + 8);
    if ( v3 == CHostExperienceManager::Release )
      return CHostExperienceManager::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, CHostExperienceManager *))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}

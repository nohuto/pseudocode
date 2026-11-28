/*
 * XREFs of ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPackageManagerInternal@Internal@Deployment@Management@1@@Z @ 0x101E1A53
 * Callers:
 *     ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CGJPBG@Z @ 0x101E4930 (-TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CGJPBG@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x10350666 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-14h]
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = RoActivateInstance(a2, &v7);
  if ( v4 >= 0 )
  {
    HIDWORD(v6) = a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&_GUID_ee89017c_6b2d_4c86_9d83_821c4f38e2ef, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_ee89017c_6b2d_4c86_9d83_821c4f38e2ef,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}

/*
 * XREFs of ??$copy_to@UIAssignedAccessProfile@AssignedAccess@Internal@Windows@@@?$com_ptr_t@UIAssignedAccessProfile@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QBEJPAPAUIAssignedAccessProfile@AssignedAccess@Internal@Windows@@@Z @ 0x101C7E3C
 * Callers:
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAPAUIAssignedAccessProfile@245@@Z @ 0x101C8603 (-GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessProfile,wil::err_returncode_policy>::copy_to<Windows::Internal::AssignedAccess::IAssignedAccessProfile>(
        int *this,
        _DWORD *a2)
{
  int v2; // ecx

  v2 = *this;
  if ( v2 )
  {
    *a2 = v2;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  }
  else
  {
    *a2 = 0;
  }
  return 0;
}

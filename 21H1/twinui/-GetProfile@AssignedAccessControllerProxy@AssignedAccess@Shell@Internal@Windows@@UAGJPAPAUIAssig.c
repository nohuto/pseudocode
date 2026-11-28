/*
 * XREFs of ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAPAUIAssignedAccessProfile@245@@Z @ 0x101C85A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAPAUIAssignedAccessProfile@245@@Z @ 0x101C8603 (-GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 */

void *__stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfile(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessProfile **a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // ecx
  void *ProfileFromController; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  ProfileFromController = (void *)(*(int (__thiscall **)(_DWORD, Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, int *))(*(_DWORD *)this + 28))(
                                    *(_DWORD *)(*(_DWORD *)this + 28),
                                    this,
                                    &v8);
  if ( (int)ProfileFromController < 0 )
  {
    v4 = 129;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      ProfileFromController,
      v6,
      v7,
      v8);
    return ProfileFromController;
  }
  if ( v8 )
  {
    ProfileFromController = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
                                      v2,
                                      a2);
    if ( (int)ProfileFromController < 0 )
    {
      v4 = 132;
      goto LABEL_3;
    }
  }
  return 0;
}

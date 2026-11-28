/*
 * XREFs of ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD2D
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAW4AssignedAccessType@245@@Z @ 0x101093C0 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE@Z @ 0x1010BBE0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE.c)
 *     ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAW4AssignedAccessType@245@@Z @ 0x101C83F0 (-GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD84 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAE.c)
 *     _lambda_06be99cc6b0a4be923b22574a132babc_::operator() @ 0x1012E4DA (_lambda_06be99cc6b0a4be923b22574a132babc_--operator().c)
 */

void *__thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // ecx
  void *DoesTargetProfileExist; // eax
  void *v5; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  HIBYTE(v7) = 0;
  *a2 = 0;
  if ( (int)lambda_06be99cc6b0a4be923b22574a132babc_::operator()() >= 0 && HIBYTE(v7) )
  {
    *a2 = 1;
    return 0;
  }
  DoesTargetProfileExist = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                                     v2,
                                     a2);
  v5 = DoesTargetProfileExist;
  if ( (int)DoesTargetProfileExist >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    233,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    DoesTargetProfileExist,
    v6,
    (const char *)&v7 + 3,
    v7);
  return v5;
}

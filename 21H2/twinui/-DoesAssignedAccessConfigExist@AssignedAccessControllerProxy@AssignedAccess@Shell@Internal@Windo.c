/*
 * XREFs of ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180071DF8
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18006F060 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18006F4E0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x180167590 (-GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180071E68 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     _lambda_ef4c4d1262c3c100f256c08425841cf3_::operator() @ 0x1800C3828 (_lambda_ef4c4d1262c3c100f256c08425841cf3_--operator().c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rcx
  int DoesTargetProfileExist; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v8; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy **v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = this;
  *a2 = 0;
  v9 = &v8;
  LOBYTE(v8) = 0;
  if ( (int)lambda_ef4c4d1262c3c100f256c08425841cf3_::operator()(&v9) >= 0 && (_BYTE)v8 )
  {
    *a2 = 1;
    return 0LL;
  }
  DoesTargetProfileExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                             v3,
                             a2);
  v6 = DoesTargetProfileExist;
  if ( DoesTargetProfileExist >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE9,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesTargetProfileExist);
  return v6;
}

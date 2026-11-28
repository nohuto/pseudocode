/*
 * XREFs of ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YG?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x103E3BFA
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     _IsGetUserObjectInformationWPresent@0 @ 0x10129F29 (_IsGetUserObjectInformationWPresent@0.c)
 */

int __thiscall CallerIdentity::ApiPolicyChecker::GetLaunchRequirementForActiveBand(void *this)
{
  int v1; // esi
  int v2; // esi
  int v3; // ecx
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // eax
  int pvInfo; // [esp+4h] [ebp-4h] BYREF

  switch ( (unsigned int)this )
  {
    case 0u:
      v2 = 0;
      pvInfo = 0;
      if ( IsGetUserObjectInformationWPresent((int)this) && IsGetUserObjectInformationWPresent(v3) )
      {
        CurrentThreadId = GetCurrentThreadId();
        ThreadDesktop = GetThreadDesktop(CurrentThreadId);
        if ( !ThreadDesktop || GetUserObjectInformationW(ThreadDesktop, 6, &pvInfo, 4u, 0) )
          v2 = pvInfo;
      }
      else
      {
        v2 = 1;
      }
      v1 = v2 != 0 ? 2 : 0;
      break;
    case 1u:
    case 8u:
      v1 = 1;
      break;
    case 2u:
    case 3u:
    case 4u:
    case 0xCu:
    case 0xDu:
    case 0xFu:
    case 0x11u:
    case 0x12u:
      v1 = 2;
      break;
    default:
      v1 = 0;
      break;
  }
  return v1;
}

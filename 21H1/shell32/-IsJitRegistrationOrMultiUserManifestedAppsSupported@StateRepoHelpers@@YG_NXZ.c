/*
 * XREFs of ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YG_NXZ @ 0x69908009
 * Callers:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z @ 0x698F0E5E (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z.c)
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported()
{
  char v0; // bl
  DWORD pulDeviceFamily; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0, &pulDeviceFamily, 0);
  if ( pulDeviceFamily == 5 || pulDeviceFamily == 10 )
    return 1;
  return v0;
}

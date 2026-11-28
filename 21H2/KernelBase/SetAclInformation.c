/*
 * XREFs of SetAclInformation @ 0x180120780
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetAclInformation(
        PACL pAcl,
        LPVOID pAclInformation,
        DWORD nAclInformationLength,
        ACL_INFORMATION_CLASS dwAclInformationClass)
{
  int v4; // eax

  v4 = RtlSetInformationAcl(pAcl, pAclInformation, nAclInformationLength, dwAclInformationClass);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}

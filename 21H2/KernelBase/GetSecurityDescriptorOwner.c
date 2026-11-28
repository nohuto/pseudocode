/*
 * XREFs of GetSecurityDescriptorOwner @ 0x18007AC30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorOwner(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID *pOwner,
        LPBOOL lpbOwnerDefaulted)
{
  int OwnerSecurityDescriptor; // eax
  BOOLEAN OwnerDefaulted; // [rsp+48h] [rbp+20h] BYREF

  OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(pSecurityDescriptor, pOwner, &OwnerDefaulted);
  if ( OwnerSecurityDescriptor < 0 )
  {
    BaseSetLastNTError(OwnerSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbOwnerDefaulted = OwnerDefaulted;
    return 1;
  }
}

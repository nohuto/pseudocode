/*
 * XREFs of BaseRegSetKeySecurityInternal @ 0x1800B66A0
 * Callers:
 *     RegSetKeySecurity @ 0x180065260 (RegSetKeySecurity.c)
 * Callees:
 *     IsTermsrvDeleteKeyPresent @ 0x1800917DC (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall BaseRegSetKeySecurityInternal(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, _QWORD *a3)
{
  int v6; // ebx

  if ( a3 && *a3 )
  {
    if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
    {
      v6 = -1073741816;
    }
    else
    {
      if ( !RtlValidRelativeSecurityDescriptor((PSECURITY_DESCRIPTOR)*a3, *((_DWORD *)a3 + 2), SecurityInformation) )
      {
        v6 = -1073741811;
        return RtlNtStatusToDosError(v6);
      }
      v6 = NtSetSecurityObject(Handle, SecurityInformation, (PSECURITY_DESCRIPTOR)*a3);
    }
    if ( v6 >= 0 )
    {
      if ( IsTermsrvDeleteKeyPresent() )
        TermsrvSetKeySecurity(Handle, SecurityInformation, *a3);
    }
    return RtlNtStatusToDosError(v6);
  }
  return 87;
}

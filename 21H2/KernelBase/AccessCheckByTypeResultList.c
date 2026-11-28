/*
 * XREFs of AccessCheckByTypeResultList @ 0x18011FA40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultList(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID PrincipalSelfSid,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        PPRIVILEGE_SET PrivilegeSet,
        LPDWORD PrivilegeSetLength,
        LPDWORD GrantedAccessList,
        LPDWORD AccessStatusList)
{
  NTSTATUS *v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  ULONG v15; // eax

  v11 = (NTSTATUS *)AccessStatusList;
  v12 = ObjectTypeListLength;
  v13 = NtAccessCheckByTypeResultList(
          pSecurityDescriptor,
          PrincipalSelfSid,
          ClientToken,
          DesiredAccess,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          PrivilegeSet,
          PrivilegeSetLength,
          GrantedAccessList,
          (PNTSTATUS)AccessStatusList);
  if ( v13 >= 0 )
  {
    if ( ObjectTypeListLength )
    {
      do
      {
        if ( *v11 )
          v15 = RtlNtStatusToDosError(*v11);
        else
          v15 = 0;
        *v11++ = v15;
        --v12;
      }
      while ( v12 );
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v13);
    return 0;
  }
}

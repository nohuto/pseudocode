/*
 * XREFs of RawCreateSocketSecurityDescriptor @ 0x1C011D260
 * Callers:
 *     RawStartEndpointModule @ 0x1C011D940 (RawStartEndpointModule.c)
 * Callees:
 *     <none>
 */

__int64 RawCreateSocketSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r14
  PSID Sid; // rdi
  PSID SeLocalSystemSid; // rsi
  PSID SeNetworkServiceSid; // rbp
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ACL *PoolWithTagPriority; // rax

  Dacl = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&unk_1C0207400, 1u);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  Sid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  v5 = RtlLengthSid(SeLocalServiceSid);
  v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
  v7 = RtlLengthSid(SeLocalSystemSid) + v6;
  v8 = RtlLengthSid(Sid) + 40 + v7;
  PoolWithTagPriority = (ACL *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v8, 0x41446152u, LowPoolPriority);
  Dacl = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741670;
  SecurityDescriptor = RtlCreateAcl(PoolWithTagPriority, v8, 2u);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, Sid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlSetDaclSecurityDescriptor(&unk_1C0207400, 1u, Dacl, 0), SecurityDescriptor < 0) )
  {
LABEL_10:
    if ( Dacl )
      ExFreePoolWithTag(Dacl, 0);
  }
  return (unsigned int)SecurityDescriptor;
}

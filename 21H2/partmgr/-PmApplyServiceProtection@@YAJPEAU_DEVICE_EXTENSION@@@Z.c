/*
 * XREFs of ?PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0027E64
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009884 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmApplyServiceProtection(struct _DEVICE_EXTENSION *a1)
{
  ULONG v2; // ebx
  ULONG v3; // ebx
  ULONG v4; // ebx
  ACL *PoolWithTag; // rax
  ACL *v6; // rdi
  NTSTATUS Acl; // ebx
  ULONG v8; // ebx
  ACL *v9; // rax
  ACL *v10; // rsi
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h]

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v13 = 0LL;
  v2 = RtlLengthSid(SeExports->SeUserModeDriversSid);
  v3 = RtlLengthSid(SeExports->SeAliasAdminsSid) + v2;
  v4 = RtlLengthSid(SeExports->SeLocalSystemSid) + 32 + v3;
  PoolWithTag = (ACL *)ExAllocatePoolWithTag(PagedPool, v4, 0x43416D50u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    Acl = RtlCreateAcl(PoolWithTag, v4, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v6, 2u, 0x80000000, SeExports->SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v6, 2u, 0x80000000, SeExports->SeUserModeDriversSid);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v6, 2u, 0x80000000, SeExports->SeAliasAdminsSid);
          if ( Acl >= 0 )
          {
            v8 = RtlLengthSid(SeExports->SeProcTrustWinTcbSid) + 16;
            v9 = (ACL *)ExAllocatePoolWithTag(PagedPool, v8, 0x43416D50u);
            v10 = v9;
            if ( v9 )
            {
              Acl = RtlCreateAcl(v9, v8, 2u);
              if ( Acl >= 0 )
              {
                Acl = RtlAddProcessTrustLabelAce(v10, 2u, 0, SeExports->SeProcTrustWinTcbSid, 0x14u, 0x120089u);
                if ( Acl >= 0 )
                {
                  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v6, 0);
                    if ( Acl >= 0 )
                    {
                      Acl = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v10, 0);
                      if ( Acl >= 0 )
                      {
                        Acl = ObSetSecurityObjectByPointer(*((_QWORD *)a1 + 1), 132LL, SecurityDescriptor);
                        *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) |= 0x100u;
                      }
                    }
                  }
                }
              }
              ExFreePoolWithTag(v10, 0);
            }
            else
            {
              Acl = -1073741670;
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}

/*
 * XREFs of WfpCreateNrptEventSD @ 0x1C0139758
 * Callers:
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x1C013CA10 (WfpVpnNrptEventInitWorkItemHandler.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall WfpCreateNrptEventSD(_QWORD *a1)
{
  PSID v2; // r14
  ACL *v3; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rbx
  ULONG v7; // eax
  __int64 v8; // rax
  PSID v9; // r12
  ULONG v10; // eax
  ULONG v11; // eax
  __int64 v12; // rax
  PSID v13; // r15
  ULONG v14; // edi
  ULONG v15; // edi
  ULONG v16; // edi
  ULONG v17; // edx
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  const char *v20; // rdx
  PSID v22; // [rsp+20h] [rbp-40h] BYREF
  PACL Acl; // [rsp+28h] [rbp-38h] BYREF
  PSID v24; // [rsp+30h] [rbp-30h] BYREF
  PSID Sid; // [rsp+38h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+48h] [rbp-18h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *a1 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  Sid = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v2 = 0LL;
  Acl = 0LL;
  v3 = 0LL;
  SecurityDescriptor = 0LL;
  v4 = WfpPoolAllocNonPaged(0x48uLL, 0x6E707641u, &SecurityDescriptor);
  v5 = SecurityDescriptor;
  v6 = v4;
  if ( !v4 )
  {
    memset(SecurityDescriptor, 0, 0x48uLL);
    v7 = RtlLengthRequiredSid(6u);
    v8 = WfpPoolAllocNonPaged(v7, 0x6E707641u, &Sid);
    v9 = Sid;
    v6 = v8;
    if ( !v8 )
    {
      RtlInitializeSid(Sid, &IdentifierAuthority, 6u);
      *RtlSubAuthoritySid(v9, 0) = 80;
      *RtlSubAuthoritySid(v9, 1u) = 859482183;
      *RtlSubAuthoritySid(v9, 2u) = 879914841;
      *RtlSubAuthoritySid(v9, 3u) = 863379149;
      *RtlSubAuthoritySid(v9, 4u) = 1145462774;
      *RtlSubAuthoritySid(v9, 5u) = -1906348614;
      v10 = RtlLengthRequiredSid(1u);
      v6 = WfpPoolAllocNonPaged(v10, 0x6E707641u, &v22);
      if ( !v6 )
      {
        v2 = v22;
        RtlInitializeSid(v22, &IdentifierAuthority, 1u);
        *RtlSubAuthoritySid(v2, 0) = 18;
        v11 = RtlLengthRequiredSid(2u);
        v12 = WfpPoolAllocNonPaged(v11, 0x6E707641u, &v24);
        v13 = v24;
        v6 = v12;
        if ( !v12 )
        {
          RtlInitializeSid(v24, &IdentifierAuthority, 2u);
          *RtlSubAuthoritySid(v13, 0) = 32;
          *RtlSubAuthoritySid(v13, 1u) = 544;
          v14 = RtlLengthSid(v13);
          v15 = RtlLengthSid(v2) + v14;
          v16 = RtlLengthSid(v9) + 32 + v15;
          v6 = WfpPoolAllocNonPaged(v16, 0x6E707641u, &Acl);
          if ( !v6 )
          {
            v17 = v16;
            v3 = Acl;
            v18 = RtlCreateAcl(Acl, v17, 2u);
            if ( v18 >= 0 )
            {
              v18 = RtlAddAccessAllowedAce(v3, 2u, 0x10000000u, v9);
              if ( v18 < 0
                || (v18 = RtlAddAccessAllowedAce(v3, 2u, 0x10000000u, v2), v18 < 0)
                || (v18 = RtlAddAccessAllowedAce(v3, 2u, 0x10000000u, v13), v18 < 0) )
              {
                v20 = "RtlAddAccessAllowedAce";
              }
              else
              {
                v18 = RtlCreateSecurityDescriptor(v5, 1u);
                if ( v18 >= 0 )
                {
                  v18 = RtlSetDaclSecurityDescriptor(v5, 1u, v3, 0);
                  if ( v18 >= 0 )
                  {
                    v5[8] = v13;
                    v5[6] = v9;
                    v5[7] = v2;
                    v5[5] = v3;
                    *a1 = v5;
LABEL_18:
                    if ( !v6 )
                      return v6;
                    goto LABEL_21;
                  }
                  v20 = "RtlSetDaclSecurityDescriptor";
                }
                else
                {
                  v20 = "RtlCreateSecurityDescriptor";
                }
              }
            }
            else
            {
              v20 = "RtlCreateAcl";
            }
            v6 = WfpReportSysErrorAsNtStatus(v19, (int)v20, v18);
            goto LABEL_18;
          }
          v3 = Acl;
        }
LABEL_21:
        if ( v13 )
          WfpPoolFree(&v24);
        goto LABEL_24;
      }
      v2 = v22;
    }
LABEL_24:
    if ( v9 )
      WfpPoolFree(&Sid);
    if ( v2 )
      WfpPoolFree(&v22);
    if ( v3 )
      WfpPoolFree((void **)&Acl);
  }
  if ( v5 )
    WfpPoolFree(&SecurityDescriptor);
  if ( v6 )
    WfpReportError(v6, (int)"WfpCreateNrptEventSD");
  return v6;
}

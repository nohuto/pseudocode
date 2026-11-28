/*
 * XREFs of CreateWellKnownSid @ 0x180082630
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180084020 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  UCHAR v8; // di
  unsigned int v9; // ebx
  ULONG v10; // r13d
  _UNKNOWN **v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // r8
  ULONG v14; // eax
  DWORD v15; // ecx
  int v16; // eax
  ULONG v18; // ecx
  UCHAR v19; // di
  PUCHAR v20; // rax
  PULONG v21; // rax

  v8 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_50;
  v9 = 4;
  v10 = 0;
  if ( WellKnownSidType != WinUserModeDriversSid )
  {
    v9 = 0;
    v11 = &off_1801323E8;
    do
    {
      v12 = 0;
      if ( *((_DWORD *)v11 + 2) )
      {
        v13 = (__int64)*v11;
        while ( WellKnownSidType != *(_DWORD *)(v13 + 8LL * v12 + 4) )
        {
          if ( ++v12 >= *((_DWORD *)v11 + 2) )
            goto LABEL_10;
        }
        v10 = *(_DWORD *)(v13 + 8LL * v12);
        goto LABEL_13;
      }
LABEL_10:
      ++v9;
      v11 += 3;
    }
    while ( v9 < 0xD );
    if ( WellKnownSidType != WinNtAuthoritySid )
      goto LABEL_50;
    v9 = 4;
    goto LABEL_18;
  }
LABEL_13:
  if ( v9 == 8 )
    goto LABEL_34;
  if ( v9 > 8 )
  {
    if ( v9 == 9 )
    {
      v8 = (WellKnownSidType == WinThisOrganizationCertificateSid) + 1;
      goto LABEL_18;
    }
    if ( v9 != 10 && v9 != 11 )
    {
      v8 = 1;
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  if ( v9 <= 4 )
  {
LABEL_34:
    if ( WellKnownSidType == WinNtAuthoritySid )
      goto LABEL_18;
    if ( WellKnownSidType != WinThisOrganizationCertificateSid )
    {
      v8 = 1;
      if ( WellKnownSidType == WinUserModeDriversSid )
        v8 = 6;
      goto LABEL_18;
    }
LABEL_17:
    v8 = 2;
    goto LABEL_18;
  }
  if ( v9 != 6 )
    goto LABEL_17;
  if ( !DomainSid )
    goto LABEL_50;
  v19 = *RtlSubAuthorityCountSid(DomainSid);
  if ( v19 == 15 )
    goto LABEL_50;
  v8 = v19 + 1;
LABEL_18:
  v14 = RtlLengthRequiredSid(v8);
  v15 = *cbSid;
  *cbSid = v14;
  if ( v15 < v14 )
  {
    v18 = 122;
LABEL_46:
    RtlSetLastWin32Error(v18);
    return 0;
  }
  if ( !pSid )
  {
LABEL_50:
    v18 = 87;
    goto LABEL_46;
  }
  if ( v9 <= 5 || v9 != 6 )
  {
    v16 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v9, v8);
    if ( v16 >= 0 )
    {
      switch ( v9 )
      {
        case 5u:
          *RtlSubAuthoritySid(pSid, 0) = 32;
          break;
        case 7u:
          *RtlSubAuthoritySid(pSid, 0) = 64;
          break;
        case 9u:
          *RtlSubAuthoritySid(pSid, 0) = 65;
          break;
        case 0xAu:
          *RtlSubAuthoritySid(pSid, 0) = 2;
          break;
        case 0xBu:
          *RtlSubAuthoritySid(pSid, 0) = 3;
          break;
        default:
          if ( WellKnownSidType == WinUserModeDriversSid && v9 == 4 )
          {
            *RtlSubAuthoritySid(pSid, 0) = 84;
            v21 = RtlSubAuthoritySid(pSid, 1u);
            memset_0(v21, 0, 4LL * v8 - 4);
          }
          break;
      }
      goto LABEL_24;
    }
    goto LABEL_62;
  }
  v16 = RtlCopySid(v14, pSid, DomainSid);
  if ( v16 < 0 )
  {
LABEL_62:
    BaseSetLastNTError(v16);
    return 0;
  }
  v20 = RtlSubAuthorityCountSid(pSid);
  ++*v20;
LABEL_24:
  if ( v8 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v8 - 1) = v10;
  return 1;
}

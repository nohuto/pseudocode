/*
 * XREFs of sub_18005A0B8 @ 0x18005A0B8
 * Callers:
 *     sub_18009FFF0 @ 0x18009FFF0 (sub_18009FFF0.c)
 *     sub_1802A7DA0 @ 0x1802A7DA0 (sub_1802A7DA0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

void __fastcall sub_18005A0B8(__int64 a1)
{
  int v2; // ebx
  DWORD v3; // r14d
  __int64 v4; // rcx
  DWORD LengthSid; // r15d
  DWORD nAceListLength; // esi
  __int64 v7; // rbx
  ACL *pDacl; // rbp
  _WORD *v9; // rbx
  int v10; // esi
  DWORD v11; // ebx
  PACL pAcl; // [rsp+40h] [rbp-48h] BYREF
  DWORD dwAclRevision; // [rsp+48h] [rbp-40h] BYREF
  _DWORD pAclInformation[4]; // [rsp+50h] [rbp-38h] BYREF

  if ( *(_QWORD *)(a1 + 16)
    && !EqualSid(&unk_18061B030, **(PSID **)a1)
    && GetAclInformation(*(PACL *)(a1 + 16), pAclInformation, 0xCu, AclSizeInformation) )
  {
    v2 = pAclInformation[1];
    v3 = 2;
    if ( GetAclInformation(*(PACL *)(a1 + 16), &dwAclRevision, 4u, AclRevisionInformation) )
      v3 = dwAclRevision;
    LengthSid = GetLengthSid(**(PSID **)a1);
    nAceListLength = LengthSid + 8;
    v7 = LengthSid + 8 + v2;
    if ( LengthSid + 8 <= 0xFFFF
      && (unsigned int)v7 <= 0xFFFF
      && (int)sub_1800484CC(v4, 64, nAceListLength + (unsigned int)v7, &pAcl) >= 0 )
    {
      pDacl = pAcl;
      InitializeAcl(pAcl, v7, v3);
      v9 = (_WORD *)((char *)pDacl + v7);
      *(_BYTE *)v9 = 1;
      v9[1] = LengthSid + 8;
      *((_DWORD *)v9 + 1) = 2;
      memcpy(v9 + 4, **(const void ***)a1, LengthSid);
      if ( AddAce(pDacl, v3, 0xFFFFFFFF, v9, nAceListLength) )
      {
        v10 = 0;
        v11 = 0;
        if ( !pAclInformation[0] )
          goto LABEL_17;
        do
        {
          if ( GetAce(*(PACL *)(a1 + 16), v11, (LPVOID *)&pAcl) )
          {
            if ( !AddAce(pDacl, v3, 0xFFFFFFFF, pAcl, pAcl->AclSize) )
              v10 = 1;
          }
          ++v11;
        }
        while ( v11 < pAclInformation[0] );
        if ( !v10 )
LABEL_17:
          SetSecurityInfo(*(HANDLE *)(a1 + 8), SE_REGISTRY_KEY, 0x20000004u, 0LL, 0LL, pDacl, 0LL);
      }
      LocalFree(pDacl);
    }
  }
}

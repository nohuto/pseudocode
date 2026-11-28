/*
 * XREFs of ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x101A64F0
 * Callers:
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x101A6E74 (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x103BE213 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

void __usercall CShellProtectedRegLock::Lock(
        CShellProtectedRegLock *this@<ecx>,
        void **a2@<ebx>,
        unsigned int a3@<esi>)
{
  int v4; // esi
  int v5; // ebx
  DWORD v6; // esi
  ACL *v7; // ebx
  BYTE *v8; // esi
  __int16 v9; // ax
  DWORD v10; // esi
  int v11; // eax
  ACL *v12; // [esp-18h] [ebp-3Ch]
  size_t v13; // [esp-Ch] [ebp-30h]
  DWORD v16; // [esp+4h] [ebp-20h] BYREF
  PACL pAcl; // [esp+8h] [ebp-1Ch] BYREF
  DWORD dwAceRevision; // [esp+Ch] [ebp-18h]
  DWORD Size; // [esp+10h] [ebp-14h]
  _DWORD Size_4[3]; // [esp+14h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 2)
    && !EqualSid(dword_10078360, **(PSID **)this)
    && GetAclInformation(*((PACL *)this + 2), Size_4, 0xCu, AclSizeInformation) )
  {
    v4 = Size_4[1];
    v5 = 2;
    v12 = (ACL *)*((_DWORD *)this + 2);
    dwAceRevision = 2;
    if ( GetAclInformation(v12, &v16, 4u, AclRevisionInformation) )
    {
      v5 = v16;
      dwAceRevision = v16;
    }
    Size = GetLengthSid(**(PSID **)this);
    v6 = Size + 8 + v4;
    if ( Size + 8 <= 0xFFFF
      && v6 <= 0xFFFF
      && CTLocalAllocPolicy::Alloc(64, (void *)(v6 + Size + 8), &pAcl, a3, a2) >= 0 )
    {
      LODWORD(v13) = v5;
      v7 = pAcl;
      InitializeAcl(pAcl, v6, v13);
      v8 = &v7->AclRevision + v6;
      LODWORD(v13) = Size;
      v9 = Size + 8;
      *v8 = 1;
      *((_WORD *)v8 + 1) = v9;
      *((_DWORD *)v8 + 1) = 2;
      memcpy(v8 + 8, **(const void ***)this, v13);
      if ( AddAce(v7, dwAceRevision, 0xFFFFFFFF, v8, Size + 8) )
      {
        Size = 0;
        v10 = 0;
        if ( !Size_4[0] )
          goto LABEL_17;
        do
        {
          if ( !GetAce(*((PACL *)this + 2), v10, (LPVOID *)&pAcl)
            || AddAce(v7, dwAceRevision, 0xFFFFFFFF, pAcl, pAcl->AclSize) )
          {
            v11 = Size;
          }
          else
          {
            v11 = 1;
            Size = 1;
          }
          ++v10;
        }
        while ( v10 < Size_4[0] );
        if ( !v11 )
LABEL_17:
          SetSecurityInfo(*((HANDLE *)this + 1), SE_REGISTRY_KEY, 0x20000004u, 0, 0, v7, 0);
      }
      LocalFree(v7);
    }
  }
}

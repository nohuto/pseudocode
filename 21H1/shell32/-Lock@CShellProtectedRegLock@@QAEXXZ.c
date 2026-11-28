/*
 * XREFs of ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x698CA006
 * Callers:
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x698C9F10 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x69AB9FAB (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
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
  DWORD v9; // esi
  int v10; // eax
  size_t v11; // [esp-Ch] [ebp-30h]
  DWORD dwAceRevision; // [esp+4h] [ebp-20h]
  DWORD Size; // [esp+8h] [ebp-1Ch]
  ACL *Size_4; // [esp+Ch] [ebp-18h] BYREF
  _DWORD pAclInformation[3]; // [esp+10h] [ebp-14h] BYREF
  DWORD v18; // [esp+1Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 2)
    && !EqualSid(dword_69840904, **(PSID **)this)
    && GetAclInformation(*((PACL *)this + 2), pAclInformation, 0xCu, AclSizeInformation) )
  {
    v4 = pAclInformation[1];
    v5 = 2;
    dwAceRevision = 2;
    if ( GetAclInformation(*((PACL *)this + 2), &v18, 4u, AclRevisionInformation) )
    {
      v5 = v18;
      dwAceRevision = v18;
    }
    Size = GetLengthSid(**(PSID **)this);
    v6 = Size + 8 + v4;
    if ( Size + 8 <= 0xFFFF
      && v6 <= 0xFFFF
      && CTLocalAllocPolicy::Alloc((void *)(v6 + Size + 8), (unsigned int)&Size_4, a3, a2) >= 0 )
    {
      LODWORD(v11) = v5;
      v7 = Size_4;
      InitializeAcl(Size_4, v6, v11);
      v8 = &v7->AclRevision + v6;
      LODWORD(v11) = Size;
      *v8 = 1;
      *((_WORD *)v8 + 1) = Size + 8;
      *((_DWORD *)v8 + 1) = 2;
      memcpy(v8 + 8, **(const void ***)this, v11);
      if ( AddAce(v7, dwAceRevision, 0xFFFFFFFF, v8, Size + 8) )
      {
        Size = 0;
        v9 = 0;
        if ( !pAclInformation[0] )
          goto LABEL_18;
        do
        {
          if ( !GetAce(*((PACL *)this + 2), v9, (LPVOID *)&Size_4)
            || AddAce(v7, dwAceRevision, 0xFFFFFFFF, Size_4, Size_4->AclSize) )
          {
            v10 = Size;
          }
          else
          {
            v10 = 1;
            Size = 1;
          }
          ++v9;
        }
        while ( v9 < pAclInformation[0] );
        if ( !v10 )
LABEL_18:
          SetSecurityInfo(*((HANDLE *)this + 1), SE_REGISTRY_KEY, 0x20000004u, 0, 0, v7, 0);
      }
      LocalFree(v7);
    }
  }
}

/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x18009447C
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800942F4 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800943E4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800947F8 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x180094AAC (--1CAceList@@QEAA@XZ.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180094B50 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800BF79C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  HDPA *v4; // rbp
  int *v5; // rax
  int v6; // ecx
  int *v7; // rax
  int v8; // edx
  int v9; // edx
  int *v10; // rax
  int v11; // edx
  INT_PTR v12; // r14
  INT_PTR v13; // rsi
  CAce *Ptr; // rax
  __int64 v15; // r9
  CAce *v16; // r13
  __int64 v17; // rcx
  const struct CAce *Ace; // rax
  CAceList *v20; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct CAceList **)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v3 = *(CAceList **)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v20);
        if ( Instance >= 0 )
        {
          v4 = (HDPA *)v20;
          v5 = (int *)*((_QWORD *)v20 + 1);
          if ( v5 )
            v6 = *v5;
          else
            v6 = 0;
          v7 = (int *)*((_QWORD *)v3 + 1);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          if ( v8 != v6
            || (!*(_QWORD *)v3 ? (v9 = 0) : (v9 = **(_DWORD **)v3),
                v9 || ((v10 = (int *)*((_QWORD *)v3 + 2)) == 0LL ? (v11 = 0) : (v11 = *v10), v11)) )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v12 = v6;
            v13 = 0LL;
            do
            {
              if ( v13 >= v12 )
                break;
              Instance = 1;
              Ptr = (CAce *)g_pfn_DPA_GetPtr(v4[1], v13);
              LOBYTE(v15) = -1;
              v16 = Ptr;
              Ace = (const struct CAce *)CAceList::s_FindAce(v17, (char *)v3 + 8, *((_QWORD *)Ptr + 1), v15, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce(v16, Ace);
              ++v13;
            }
            while ( !Instance );
          }
          CAceList::~CAceList((CAceList *)v4);
          CZeroInitNew::operator delete(v4, (const struct std::nothrow_t *)0x20);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      CAceList::~CAceList(v3);
      CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)0x20);
    }
  }
  return (unsigned int)Instance;
}

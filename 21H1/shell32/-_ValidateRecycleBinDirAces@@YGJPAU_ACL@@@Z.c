/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YGJPBG@Z @ 0x69919E18 (-_ValidateRecycleBinDirSecurity@@YGJPBG@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QBE_NPBV1@@Z @ 0x6991A01E (-EqualAce@CAce@@QBE_NPBV1@@Z.c)
 *     ??1CAceList@@QAE@XZ @ 0x6991A08E (--1CAceList@@QAE@XZ.c)
 *     ?CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z @ 0x6991A10A (-CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z @ 0x6991A54D (-_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?s_FindAce@CAceList@@AAEPAVCAce@@AAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPBV2@@Z @ 0x69959859 (-s_FindAce@CAceList@@AAEPAVCAce@@AAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPB.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __usercall _ValidateRecycleBinDirAces@<eax>(int a1@<ebx>, void **a2@<edi>)
{
  int Instance; // esi
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v4; // edi
  signed int LastError; // eax
  bool v6; // sf
  HDPA *v7; // eax
  CAceList **v8; // ecx
  CAceList *v9; // edx
  CAceList **v10; // ecx
  CAceList *v11; // ecx
  int v12; // ecx
  int *v13; // ecx
  int v14; // ecx
  int v15; // ebx
  const struct CAce *Ace; // eax
  INT_PTR v18; // [esp-Ch] [ebp-30h]
  struct _ACL *v19; // [esp-4h] [ebp-28h]
  struct _ACL *v20; // [esp+0h] [ebp-24h]
  struct CAceList **v21; // [esp+0h] [ebp-24h]
  struct CAceList **v22; // [esp+4h] [ebp-20h]
  PSID *Ptr; // [esp+4h] [ebp-20h]
  CAceList *v24; // [esp+8h] [ebp-1Ch]
  CAceList *v25; // [esp+8h] [ebp-1Ch]
  CAceList *v26; // [esp+Ch] [ebp-18h]
  PACL pDacl; // [esp+10h] [ebp-14h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [esp+14h] [ebp-10h]
  BOOL bDaclPresent; // [esp+18h] [ebp-Ch] BYREF
  BOOL bDaclDefaulted; // [esp+1Ch] [ebp-8h] BYREF

  Instance = CAceList::CreateInstance(v20, v22);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(a2);
    v4 = v24;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
      {
        Instance = CAceList::CreateInstance(v19, v21);
        if ( Instance >= 0 )
        {
          v7 = (HDPA *)v26;
          v8 = (CAceList **)*((_DWORD *)v26 + 1);
          if ( v8 )
            v9 = *v8;
          else
            v9 = 0;
          v10 = (CAceList **)*((_DWORD *)v24 + 1);
          v25 = v9;
          if ( v10 )
            v11 = *v10;
          else
            v11 = 0;
          HIDWORD(v18) = a1;
          if ( v11 != v9
            || (!*(_DWORD *)v4 ? (v12 = 0) : (v12 = **(_DWORD **)v4),
                v12 || ((v13 = (int *)*((_DWORD *)v4 + 2)) == 0 ? (v14 = 0) : (v14 = *v13), v14)) )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v15 = 0;
            do
            {
              if ( v15 >= (int)v9 )
                break;
              LODWORD(v18) = v15;
              Instance = 1;
              Ptr = (PSID *)g_pfn_DPA_GetPtr(v7[1], v18);
              Ace = (const struct CAce *)CAceList::s_FindAce((int)v4 + 4, Ptr[2], 255, 0);
              if ( Ace )
                Instance = !CAce::EqualAce((CAce *)Ptr, Ace);
              v7 = (HDPA *)v26;
              ++v15;
              v9 = v25;
            }
            while ( !Instance );
          }
          CAceList::~CAceList((CAceList *)v7);
          operator delete(v26, (const struct std::nothrow_t *)0x14);
        }
      }
      else
      {
        LastError = GetLastError();
        Instance = LastError;
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          Instance = (unsigned __int16)LastError | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          Instance = -2147467259;
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v4 )
    {
      CAceList::~CAceList(v4);
      operator delete(v4, (const struct std::nothrow_t *)0x14);
    }
  }
  return Instance;
}

/*
 * XREFs of ?_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z @ 0x6991A174
 * Callers:
 *     ?CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z @ 0x6991A10A (-CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z.c)
 * Callees:
 *     ?_Init@CAceList@@AAEJXZ @ 0x6991A4FE (-_Init@CAceList@@AAEJXZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??_GCAce@@QAEPAXI@Z @ 0x69970257 (--_GCAce@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AAEJAAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAVCAce@@@Z @ 0x69A94443 (-_AddExplicitAceToDpa@CAceList@@AAEJAAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PAV.c)
 *     ?_Init@CAce@@AAEJPAXKEEG0@Z @ 0x69A94CB9 (-_Init@CAce@@AAEJPAXKEEG0@Z.c)
 */

int __userpurge CAceList::_InitFromAcl@<eax>(HDPA *this@<ecx>, int a2@<edi>, struct _ACL *pAcl)
{
  ACL *v3; // ebx
  signed int v4; // esi
  DWORD v5; // eax
  _DWORD *v6; // ebx
  void *v7; // edi
  void *v8; // ecx
  int v9; // eax
  int v10; // eax
  DWORD LengthSid; // eax
  HLOCAL v12; // eax
  signed int v13; // eax
  bool v14; // sf
  unsigned int v15; // eax
  HDPA *v16; // ecx
  int *v17; // eax
  int v18; // eax
  int v19; // edi
  PSID *Ptr; // eax
  unsigned int v21; // ecx
  bool v22; // dl
  PSID *v23; // esi
  int appended; // eax
  signed int LastError; // eax
  bool v27; // sf
  SIZE_T v28; // [esp-8h] [ebp-48h]
  void *v29; // [esp-8h] [ebp-48h]
  __int16 v30; // [esp+8h] [ebp-38h]
  DWORD nDestinationSidLength; // [esp+Ch] [ebp-34h]
  int v32; // [esp+10h] [ebp-30h]
  int v33; // [esp+14h] [ebp-2Ch]
  char *pSid; // [esp+1Ch] [ebp-24h]
  char v36; // [esp+26h] [ebp-1Ah]
  unsigned __int8 v37; // [esp+27h] [ebp-19h]
  char *hMem; // [esp+28h] [ebp-18h]
  HLOCAL hMema; // [esp+28h] [ebp-18h]
  HLOCAL hMemb; // [esp+28h] [ebp-18h]
  LPVOID pAce; // [esp+2Ch] [ebp-14h] BYREF
  _DWORD pAclInformation[3]; // [esp+30h] [ebp-10h] BYREF

  v3 = pAcl;
  v4 = CAceList::_Init((CAceList *)this);
  if ( v4 >= 0 && pAcl )
  {
    HIDWORD(v28) = a2;
    memset(pAclInformation, 0, sizeof(pAclInformation));
    GetAclInformation(pAcl, pAclInformation, 0xCu, AclSizeInformation);
    v5 = 0;
    v33 = 0;
    do
    {
      if ( v5 >= pAclInformation[0] )
        return v4;
      if ( !GetAce(v3, v5, &pAce) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v27 = LastError < 0;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
          v27 = 1;
        }
        if ( !v27 )
          v4 = -2147467259;
        goto LABEL_65;
      }
      v6 = 0;
      hMem = (char *)pAce;
      v4 = -2147024882;
      v7 = operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v29;
      if ( v7 )
      {
        v8 = 0;
        *(_WORD *)v7 = 0;
        *((_WORD *)v7 + 1) = 8;
        *((_DWORD *)v7 + 1) = 0;
        *((_DWORD *)v7 + 2) = 0;
        *((_DWORD *)v7 + 3) = 0;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 4) = 0;
      }
      else
      {
        v7 = 0;
      }
      if ( v7 )
      {
        if ( !hMem )
        {
          v4 = -2147024809;
LABEL_12:
          CAce::`scalar deleting destructor'((CAce *)v7, (unsigned int)v8);
          goto LABEL_13;
        }
        v8 = hMem + 8;
        pSid = hMem + 8;
        v37 = *hMem;
        if ( *hMem == 9 )
        {
          LengthSid = GetLengthSid(hMem + 8);
          v4 = CAce::_Init(
                 (CAce *)v7,
                 pSid,
                 *((_DWORD *)hMem + 1),
                 hMem[1],
                 *hMem,
                 *((_WORD *)hMem + 1),
                 &pSid[LengthSid]);
        }
        else
        {
          v4 = -2147024809;
          v30 = *((_WORD *)hMem + 1);
          v36 = hMem[1];
          v32 = *((_DWORD *)hMem + 1);
          if ( hMem == (char *)-8 )
            goto LABEL_12;
          *((_DWORD *)v7 + 2) = 0;
          if ( IsValidSid(v8) )
          {
            LODWORD(v28) = GetLengthSid(pSid);
            nDestinationSidLength = v28;
            v4 = -2147024882;
            v12 = LocalAlloc(0x40u, v28);
            hMema = v12;
            if ( v12 )
            {
              if ( CopySid(nDestinationSidLength, v12, pSid) )
              {
                v4 = 0;
                *((_DWORD *)v7 + 2) = hMema;
              }
              else
              {
                v13 = GetLastError();
                v4 = v13;
                v14 = v13 < 0;
                if ( v13 > 0 )
                {
                  v4 = (unsigned __int16)v13 | 0x80070000;
                  v14 = 1;
                }
                if ( !v14 )
                  v4 = -2147467259;
                LocalFree(hMema);
                if ( v4 < 0 )
                  goto LABEL_12;
              }
              *(_BYTE *)v7 = v37;
              *((_BYTE *)v7 + 1) = v36;
              *((_WORD *)v7 + 1) = v30;
              *((_DWORD *)v7 + 1) = v32;
              RtlMapGenericMask((PACCESS_MASK)v7 + 1, (PGENERIC_MAPPING)&GenericMapping);
              LOBYTE(v8) = *(_BYTE *)v7;
              v15 = 0x80000000;
              *((_DWORD *)v7 + 5) = 0x80000000;
              if ( !(_BYTE)v8 || (_BYTE)v8 == 9 )
              {
                v15 = -2147483647;
                *((_DWORD *)v7 + 5) = -2147483647;
              }
              if ( (*((_BYTE *)v7 + 1) & 0x10) != 0 )
                *((_DWORD *)v7 + 5) = v15 | 0x20;
            }
          }
        }
        if ( v4 < 0 )
          goto LABEL_12;
        v6 = v7;
      }
LABEL_13:
      if ( v4 >= 0 )
      {
        v9 = v6[5];
        if ( (v9 & 0x20) != 0 )
        {
          v10 = v9 & 1;
LABEL_36:
          if ( (v6[5] & 0x20) == 0 && v10 )
          {
            v16 = this;
            v17 = (int *)this[1];
            if ( v17 )
              v18 = *v17;
            else
              v18 = 0;
            v19 = 0;
            hMemb = (HLOCAL)v18;
            if ( v18 <= 0 )
              goto LABEL_56;
            while ( 1 )
            {
              LODWORD(v28) = v19;
              Ptr = (PSID *)g_pfn_DPA_GetPtr(v16[1], v28);
              v22 = 0;
              v23 = Ptr;
              if ( (int)v6[5] < 0 && (int)Ptr[5] < 0 )
              {
                v22 = EqualSid((PSID)v6[2], Ptr[2])
                   && (PSID)v6[5] == v23[5]
                   && (PSID)v6[1] == v23[1]
                   && *((_BYTE *)v6 + 1) == *((_BYTE *)v23 + 1)
                   && *(_BYTE *)v6 == *(_BYTE *)v23
                   && (PSID)v6[4] == v23[4];
                v21 = -(v23[3] != 0);
                if ( ((unsigned __int8)v21 & v22) != 0 )
                {
                  LODWORD(v28) = v23[4];
                  v22 = memcmp(v23[3], (const void *)v6[3], v28) == 0;
                }
              }
              if ( v22 )
                break;
              v16 = this;
              if ( ++v19 >= (int)hMemb )
                goto LABEL_56;
            }
            if ( v23 )
            {
              v23[1] = (PSID)(v6[1] | (unsigned int)v23[1]);
              v4 = 1;
            }
            else
            {
LABEL_56:
              v4 = DPA_InsertPtr(this[1], 0x7FFFFFFF, v6) != -1 ? 0 : -2147024882;
            }
            goto LABEL_62;
          }
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v6, v6[5] & 0x20);
        }
        else
        {
          v10 = v9 & 1;
          if ( v10 )
            goto LABEL_36;
          appended = CAceList::_AddExplicitAceToDpa((int)this, (struct CAce *)v6);
        }
        v4 = appended;
LABEL_62:
        if ( v4 )
          CAce::`scalar deleting destructor'((CAce *)v6, v21);
      }
      v3 = pAcl;
LABEL_65:
      v5 = ++v33;
    }
    while ( v4 >= 0 );
  }
  return v4;
}

/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180094640
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800943E4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800947F8 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x180094888 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x180094A78 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802776E0 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x180279580 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  HDPA *v4; // r12
  char *v5; // rsi
  signed int Instance; // ebx
  DWORD v7; // r15d
  const struct CAce *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // esi
  int v13; // ebx
  CAce *Ptr; // rbp
  unsigned int v15; // edx
  signed int appended; // eax
  void *p; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+38h] [rbp-50h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (v4 = (HDPA *)((char *)this + 8),
        (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)this + 8))
    && (v5 = (char *)this + 16,
        (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)this + 16)) )
  {
    Instance = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v21 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      v7 = 0;
      do
      {
        if ( v7 >= (unsigned int)pAclInformation )
          return (unsigned int)Instance;
        if ( GetAce(a2, v7, &pAce) )
        {
          p = 0LL;
          Instance = CAce::CreateInstance((struct _ACE_HEADER *)pAce, (struct CAce **)&p);
          if ( Instance >= 0 )
          {
            v8 = (const struct CAce *)p;
            v9 = *((_DWORD *)p + 7);
            v10 = v9 & 0x20;
            if ( (v9 & 0x20) != 0 )
            {
              v11 = v9 & 1;
              goto LABEL_11;
            }
            v11 = v9 & 1;
            if ( v11 )
            {
LABEL_11:
              if ( !(_DWORD)v10 && v11 )
              {
                if ( *v4 )
                  v12 = *(_DWORD *)*v4;
                else
                  v12 = 0;
                v13 = 0;
                if ( v12 <= 0 )
                  goto LABEL_18;
                while ( 1 )
                {
                  Ptr = (CAce *)g_pfn_DPA_GetPtr(*v4, v13);
                  if ( CAce::EqualAce(Ptr, v8) )
                    break;
                  if ( ++v13 >= v12 )
                    goto LABEL_18;
                }
                if ( Ptr )
                {
                  Instance = 1;
                  *((_DWORD *)Ptr + 1) |= *((_DWORD *)v8 + 1);
                }
                else
                {
LABEL_18:
                  Instance = -2147024882;
                  if ( DPA_InsertPtr(*v4, 0x7FFFFFFF, v8) != -1 )
                    Instance = 0;
                }
                v5 = (char *)this + 16;
                goto LABEL_21;
              }
              appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           v5,
                           p);
            }
            else
            {
              appended = CAceList::_AddExplicitAceToDpa(v10, this, p);
            }
            Instance = appended;
LABEL_21:
            if ( Instance )
              CAce::`scalar deleting destructor'(v8, v15);
          }
        }
        else
        {
          Instance = ResultFromKnownLastError();
        }
        ++v7;
      }
      while ( Instance >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}

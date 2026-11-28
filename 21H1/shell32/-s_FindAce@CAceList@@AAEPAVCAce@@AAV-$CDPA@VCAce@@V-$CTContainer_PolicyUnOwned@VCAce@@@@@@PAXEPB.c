/*
 * XREFs of ?s_FindAce@CAceList@@AAEPAVCAce@@AAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPBV2@@Z @ 0x69959859
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3 (-_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z @ 0x69A93EC9 (-SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AAEJAAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAVCAce@@@Z @ 0x69A94443 (-_AddExplicitAceToDpa@CAceList@@AAEJAAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PAV.c)
 * Callees:
 *     ?EqualAce@CAce@@QBE_NPBV1@@Z @ 0x6991A01E (-EqualAce@CAce@@QBE_NPBV1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

PSID *__userpurge CAceList::s_FindAce@<eax>(int a1@<edi>, HDPA *a2, PSID pSid2, char a4, struct CAce *a5)
{
  HDPA *v5; // ecx
  int v6; // esi
  int v7; // eax
  int v8; // ebx
  PSID *Ptr; // eax
  PSID *v10; // edi
  BOOL v11; // eax
  INT_PTR v13; // [esp-8h] [ebp-14h]
  int v14; // [esp+8h] [ebp-4h]

  v5 = a2;
  v6 = 0;
  if ( *a2 )
  {
    v7 = *(_DWORD *)*a2;
    v14 = v7;
  }
  else
  {
    v7 = 0;
    v14 = 0;
  }
  v8 = 0;
  if ( v7 > 0 )
  {
    HIDWORD(v13) = a1;
    while ( 1 )
    {
      LODWORD(v13) = v8;
      Ptr = (PSID *)g_pfn_DPA_GetPtr(*v5, v13);
      v10 = Ptr;
      if ( a5 )
      {
        v11 = CAce::EqualAce((CAce *)Ptr, a5);
      }
      else
      {
        if ( Ptr[4] || a4 != -1 && *((_BYTE *)Ptr + 1) != a4 )
          goto LABEL_12;
        v11 = EqualSid(Ptr[2], pSid2);
      }
      if ( v11 )
        return v10;
LABEL_12:
      if ( ++v8 >= v14 )
        return (PSID *)v6;
      v5 = a2;
    }
  }
  return (PSID *)v6;
}

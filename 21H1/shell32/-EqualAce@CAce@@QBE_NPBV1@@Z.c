/*
 * XREFs of ?EqualAce@CAce@@QBE_NPBV1@@Z @ 0x6991A01E
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3 (-_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z.c)
 *     ?s_FindAce@CAceList@@AAEPAVCAce@@AAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPBV2@@Z @ 0x69959859 (-s_FindAce@CAceList@@AAEPAVCAce@@AAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPB.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall CAce::EqualAce(CAce *this, const struct CAce *a2)
{
  bool v2; // bl
  size_t v5; // [esp-4h] [ebp-10h]

  v2 = 0;
  if ( a2 && *((int *)a2 + 5) < 0 && *((int *)this + 5) < 0 )
  {
    if ( EqualSid(*((PSID *)a2 + 2), *((PSID *)this + 2))
      && *((_DWORD *)a2 + 5) == *((_DWORD *)this + 5)
      && *((_DWORD *)a2 + 1) == *((_DWORD *)this + 1)
      && *((_BYTE *)a2 + 1) == *((_BYTE *)this + 1)
      && *(_BYTE *)a2 == *(_BYTE *)this )
    {
      v2 = *((_DWORD *)a2 + 4) == *((_DWORD *)this + 4);
    }
    if ( *((_DWORD *)this + 3) != 0 && v2 )
    {
      LODWORD(v5) = *((_DWORD *)this + 4);
      return memcmp(*((const void **)this + 3), *((const void **)a2 + 3), v5) == 0;
    }
  }
  return v2;
}

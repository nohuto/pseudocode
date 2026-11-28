/*
 * XREFs of ?CreateAssoc@CNetAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69C23F50
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 */

int __thiscall CNetAssocList::CreateAssoc(CNetAssocList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int v4; // edx
  const unsigned __int16 *v5; // edx
  GUID *v6; // ecx
  char v7; // al
  const struct _GUID *v9; // [esp+0h] [ebp-4h]
  void **savedregs; // [esp+4h] [ebp+0h]

  v4 = -2147467259;
  switch ( a2 )
  {
    case 0u:
      if ( !*((_WORD *)this + 26) )
        return v4;
      v5 = (const unsigned __int16 *)((char *)this + 52);
      goto LABEL_24;
    case 1u:
      if ( !*((_WORD *)this + 154) )
        return v4;
      v5 = (const unsigned __int16 *)((char *)this + 308);
      goto LABEL_24;
    case 2u:
      v7 = *((_BYTE *)this + 44);
      if ( v7 == 3 )
      {
        v5 = L"NetShare";
      }
      else
      {
        if ( v7 != 2 )
          return v4;
        v5 = L"NetServer";
      }
      goto LABEL_24;
    case 3u:
      if ( *((_BYTE *)this + 44) != 2 )
        return v4;
      v5 = L"NetCastleServer";
      goto LABEL_24;
    case 4u:
      if ( *((_DWORD *)this + 12) || *((_BYTE *)this + 44) != 3 )
        return v4;
      v5 = L"Directory";
LABEL_24:
      v6 = &CLSID_AssocFixedProgidElement;
      return AssocElemCreateForClass(v5, (int)v6, a3, (const unsigned __int16 *)a4, v9, savedregs);
    case 5u:
      v5 = L"Network";
      goto LABEL_24;
  }
  if ( a2 == 6 && !*((_DWORD *)this + 12) )
  {
    v5 = L"Folder";
    v6 = &CLSID_AssocFolderElement;
    return AssocElemCreateForClass(v5, (int)v6, a3, (const unsigned __int16 *)a4, v9, savedregs);
  }
  return v4;
}

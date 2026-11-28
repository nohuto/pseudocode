/*
 * XREFs of ?_HasSameInheritableACEs@CFSTransferCache@@AAE_NPAU_ACL@@0@Z @ 0x69C18913
 * Callers:
 *     ?CompareInheritableDacls@CFSTransferCache@@UAGJPBG0PAH@Z @ 0x69C129E0 (-CompareInheritableDacls@CFSTransferCache@@UAGJPBG0PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

char __userpurge CFSTransferCache::_HasSameInheritableACEs@<al>(int a1@<esi>, PACL pAcl, struct _ACL *a3)
{
  PACL v4; // edx
  char v5; // bl
  DWORD v6; // ecx
  DWORD v7; // esi
  int v8; // eax
  size_t v10; // [esp-8h] [ebp-24h]
  int v11; // [esp+8h] [ebp-14h]
  LPVOID v12; // [esp+Ch] [ebp-10h] BYREF
  LPVOID v13; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pAce; // [esp+14h] [ebp-8h] BYREF

  v4 = pAcl;
  v5 = 0;
  v13 = pAcl;
  if ( pAcl && a3 )
  {
    v6 = 0;
    v5 = 1;
    HIDWORD(v10) = a1;
    v11 = 0;
    v7 = 0;
    while ( v6 < v4->AceCount )
    {
      if ( !GetAce(v4, v6, &pAce) )
      {
        v5 = 0;
        break;
      }
      if ( (*((_BYTE *)pAce + 1) & 3) != 0 )
      {
        v5 = 0;
        while ( v7 < a3->AceCount && GetAce(a3, v7, &v12) )
        {
          if ( (*((_BYTE *)v12 + 1) & 3) != 0 )
          {
            if ( ((*((unsigned __int8 *)pAce + 1) ^ *((unsigned __int8 *)v12 + 1)) & 0xFFFFFFE7) == 0
              && *(_BYTE *)pAce == *(_BYTE *)v12 )
            {
              v8 = *((unsigned __int16 *)pAce + 1);
              if ( (_WORD)v8 == *((_WORD *)v12 + 1) )
              {
                LODWORD(v10) = v8 - 4;
                if ( !memcmp((char *)pAce + 4, (char *)v12 + 4, v10) )
                {
                  v5 = 1;
                  ++v7;
                }
              }
            }
            break;
          }
          ++v7;
        }
      }
      v4 = (PACL)v13;
      v6 = ++v11;
      if ( !v5 )
        return v5;
    }
    if ( v5 )
    {
      while ( v7 < a3->AceCount )
      {
        if ( !GetAce(a3, v7, &v13) || (*((_BYTE *)v13 + 1) & 3) != 0 )
          return 0;
        ++v7;
      }
    }
  }
  return v5;
}

/*
 * XREFs of ?_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z @ 0x69C255D6
 * Callers:
 *     ?_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z @ 0x69C25072 (-_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z.c)
 * Callees:
 *     ?StringCchLengthA@@YGJPBDIPAI@Z @ 0x698A99BA (-StringCchLengthA@@YGJPBDIPAI@Z.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 */

const struct IDNETRESOURCE *__usercall CNetFolderUI::_ValidateIDNetResource@<eax>(
        unsigned __int16 *a1@<ecx>,
        unsigned int a2@<edi>,
        unsigned int *a3@<esi>)
{
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  char v7; // al
  unsigned int v9; // [esp-8h] [ebp-14h]
  unsigned int v10; // [esp-8h] [ebp-14h]
  unsigned int *v11; // [esp-4h] [ebp-10h]
  unsigned int *v12; // [esp-4h] [ebp-10h]
  unsigned __int16 v13[3]; // [esp+4h] [ebp-8h] BYREF
  char v14; // [esp+Ah] [ebp-2h]
  char v15; // [esp+Bh] [ebp-1h]

  v4 = 0;
  if ( a1 )
  {
    v15 = *((_BYTE *)a1 + 4);
    v5 = v15 >= 0 ? 0 : 2;
    if ( (char *)a1 + *a1 - v5 > (char *)a1 + 5 )
    {
      v6 = StringCchLengthA((const char *)v13, a2, a3);
      if ( v6 >= 0 )
      {
        v7 = v15;
        if ( v15 < 0 )
        {
          v6 = StringCchLengthA((const char *)v13, v9, v11);
          if ( v6 < 0 )
            return 0;
          v7 = v15;
        }
        v14 = v7 & 0x40;
        if ( (v7 & 0x40) != 0 )
        {
          v6 = StringCchLengthA((const char *)v13, v9, v11);
          if ( v6 < 0 )
            return 0;
          v7 = v15;
        }
        if ( (v7 & 0x10) != 0 )
        {
          v6 = StringCchLengthW(v13, v9, v11);
          if ( v6 < 0 )
            return 0;
          if ( v15 < 0 )
          {
            v6 = StringCchLengthW(v13, v10, v12);
            if ( v6 < 0 )
              return 0;
          }
          if ( v14 )
            v6 = StringCchLengthW(v13, v10, v12);
        }
        if ( v6 >= 0 )
          return (const struct IDNETRESOURCE *)a1;
      }
      return 0;
    }
  }
  return (const struct IDNETRESOURCE *)v4;
}

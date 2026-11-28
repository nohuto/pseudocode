/*
 * XREFs of ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943780
 * Callers:
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_GetKid@CIDLNode@@IAEPAU?$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69942990 (-_GetKid@CIDLNode@@IAEPAU-$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943360 (-ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943520 (-ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall ILCompareHidden(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // eax
  unsigned __int16 *v4; // esi
  unsigned __int16 v5; // si
  unsigned __int16 *v6; // edx
  unsigned int v7; // ecx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  unsigned int v11; // eax
  unsigned __int16 *v12; // ecx
  char *v13; // eax
  unsigned __int16 *v14; // ecx
  unsigned __int16 *v15; // edx
  unsigned __int16 v16; // dx
  unsigned __int16 *v17; // edi
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // ebx
  unsigned int v21; // eax
  int v22; // eax
  unsigned __int16 *v23; // ecx
  char *v24; // eax
  int v26; // eax
  size_t v27; // [esp-4h] [ebp-18h]
  int v28; // [esp+Ch] [ebp-8h]
  unsigned __int16 *v29; // [esp+10h] [ebp-4h]

  v3 = a1;
  v4 = 0;
  v29 = 0;
  if ( a1 && *a1 )
  {
    v5 = *a1;
    do
    {
      v6 = v3;
      v3 = (unsigned __int16 *)((char *)v3 + v5);
      v5 = *v3;
    }
    while ( *v3 );
    v7 = *v6;
    v4 = 0;
    v8 = *(unsigned __int16 *)((char *)v6 + v7 - 2);
    v9 = (unsigned int)v6 + v7;
    v29 = 0;
    if ( (_WORD)v8 )
    {
      v10 = *(unsigned __int16 *)((char *)v6 + v7 - 2);
      if ( v8 + 8 < v7 )
      {
        v11 = *(unsigned __int16 *)((char *)v6 + v8);
        v4 = (unsigned __int16 *)((char *)v6 + v10);
        v29 = (unsigned __int16 *)((char *)v6 + v10);
        if ( v11 < 8 || v4[3] != 0xBEEF || v10 + v11 > v7 )
        {
          v4 = 0;
          v29 = 0;
        }
      }
    }
    if ( v4 )
    {
      do
      {
        if ( *((_DWORD *)v4 + 1) == a3 )
          break;
        v12 = 0;
        if ( (unsigned int)(v4 + 4) <= v9 )
        {
          v13 = (char *)v4 + *v4;
          if ( (unsigned int)v13 <= v9 )
          {
            v12 = (unsigned __int16 *)((char *)v4 + *v4);
            if ( v13 == (char *)v9
              || (unsigned int)(v12 + 4) > v9
              || v12[3] != 0xBEEF
              || (unsigned int)v12 + *v12 > v9
              || v12 < v4 + 4 )
            {
              v12 = 0;
            }
          }
        }
        v4 = v12;
      }
      while ( v12 );
      v29 = v4;
    }
  }
  v14 = a2;
  v15 = 0;
  if ( a2 && *a2 )
  {
    v16 = *a2;
    do
    {
      v17 = v14;
      v14 = (unsigned __int16 *)((char *)v14 + v16);
      v16 = *v14;
    }
    while ( *v14 );
    v18 = *v17;
    v15 = 0;
    v19 = *(unsigned __int16 *)((char *)v17 + v18 - 2);
    v20 = (unsigned int)v17 + v18;
    if ( (_WORD)v19 )
    {
      v28 = *(unsigned __int16 *)((char *)v17 + v18 - 2);
      if ( v19 + 8 < v18 )
      {
        v15 = (unsigned __int16 *)((char *)v17 + v28);
        v21 = *(unsigned __int16 *)((char *)v17 + v28);
        if ( v21 < 8 || v15[3] != 0xBEEF || v28 + v21 > v18 )
          v15 = 0;
      }
    }
    if ( v15 )
    {
      v22 = a3;
      do
      {
        if ( *((_DWORD *)v15 + 1) == v22 )
          break;
        v23 = 0;
        if ( (unsigned int)(v15 + 4) <= v20 )
        {
          v24 = (char *)v15 + *v15;
          if ( (unsigned int)v24 <= v20 )
          {
            v23 = (unsigned __int16 *)((char *)v15 + *v15);
            if ( v24 == (char *)v20
              || (unsigned int)(v23 + 4) > v20
              || v23[3] != 0xBEEF
              || (unsigned int)v23 + *v23 > v20
              || v23 < v15 + 4 )
            {
              v23 = 0;
            }
          }
          v22 = a3;
        }
        v15 = v23;
      }
      while ( v23 );
      v4 = v29;
    }
  }
  if ( !v4 )
  {
    if ( !v15 )
      return 0;
    return -1;
  }
  if ( !v15 )
    return 1;
  v26 = *v4;
  if ( (unsigned __int16)v26 < *v15 )
    return -1;
  if ( (unsigned __int16)v26 > *v15 )
    return 1;
  LODWORD(v27) = v26 - 2;
  return memcmp(v4, v15, v27);
}

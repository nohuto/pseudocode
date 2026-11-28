/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943360
 * Callers:
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943780 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

int __stdcall ILCompareHiddenLibraryEnum(_WORD *a1, _WORD *a2, int a3)
{
  unsigned __int16 *v3; // edx
  _WORD *v4; // edi
  unsigned __int16 *v5; // ecx
  unsigned __int16 v6; // dx
  unsigned __int16 *v7; // esi
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned __int16 *v12; // ecx
  char *v13; // eax
  _WORD *v14; // esi
  unsigned __int16 *v15; // eax
  unsigned __int16 v16; // bx
  unsigned __int16 *v17; // ecx
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ebx
  unsigned __int16 *v22; // ecx
  unsigned __int16 *v23; // eax
  unsigned __int16 *v25; // [esp+Ch] [ebp-Ch]
  int v26; // [esp+10h] [ebp-8h]
  int v27; // [esp+14h] [ebp-4h]
  unsigned __int16 *v28; // [esp+14h] [ebp-4h]

  v3 = 0;
  v4 = a1;
  if ( a1 && *a1 )
  {
    v5 = a1;
    v6 = *a1;
    do
    {
      v7 = v5;
      v5 = (unsigned __int16 *)((char *)v5 + v6);
      v6 = *v5;
    }
    while ( *v5 );
    v8 = *v7;
    v3 = 0;
    v9 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
    v10 = (unsigned int)v7 + v8;
    if ( (_WORD)v9 )
    {
      v27 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
      if ( v9 + 8 < v8 )
      {
        v3 = (unsigned __int16 *)((char *)v7 + v27);
        v11 = *(unsigned __int16 *)((char *)v7 + v27);
        if ( v11 < 8 || v3[3] != 0xBEEF || v27 + v11 > v8 )
          v3 = 0;
      }
    }
    if ( v3 )
    {
      do
      {
        if ( *((_DWORD *)v3 + 1) == -1091633142 )
          break;
        v12 = 0;
        if ( (unsigned int)(v3 + 4) <= v10 )
        {
          v13 = (char *)v3 + *v3;
          if ( (unsigned int)v13 <= v10 )
          {
            v12 = (unsigned __int16 *)((char *)v3 + *v3);
            if ( v13 == (char *)v10
              || (unsigned int)(v12 + 4) > v10
              || v12[3] != 0xBEEF
              || (unsigned int)v12 + *v12 > v10
              || v12 < v3 + 4 )
            {
              v12 = 0;
            }
          }
        }
        v3 = v12;
      }
      while ( v12 );
      v4 = a1;
    }
  }
  v14 = a2;
  v15 = 0;
  if ( a2 )
  {
    v16 = *a2;
    if ( *a2 )
    {
      v17 = a2;
      do
      {
        v28 = v17;
        v17 = (unsigned __int16 *)((char *)v17 + v16);
        v16 = *v17;
      }
      while ( *v17 );
      v15 = 0;
      v18 = *v28;
      v19 = *(unsigned __int16 *)((char *)v28 + v18 - 2);
      if ( (_WORD)v19 )
      {
        v26 = *(unsigned __int16 *)((char *)v28 + v18 - 2);
        if ( v19 + 8 < v18 )
        {
          v15 = (unsigned __int16 *)((char *)v28 + v26);
          v20 = *(unsigned __int16 *)((char *)v28 + v26);
          if ( v20 < 8 || (v4 = a1, v15[3] != 0xBEEF) || v26 + v20 > v18 )
            v15 = 0;
        }
      }
      if ( v15 )
      {
        v21 = (unsigned int)v28 + v18;
        do
        {
          if ( *((_DWORD *)v15 + 1) == -1091633142 )
            break;
          v22 = 0;
          v25 = v15 + 4;
          if ( (unsigned int)(v15 + 4) <= v21 )
          {
            v23 = (unsigned __int16 *)((char *)v15 + *v15);
            if ( (unsigned int)v23 > v21 )
            {
              v22 = 0;
            }
            else
            {
              v22 = v23;
              if ( v23 == (unsigned __int16 *)v21
                || (unsigned int)(v23 + 4) > v21
                || v23[3] != 0xBEEF
                || (unsigned int)v23 + *v23 > v21
                || v23 < v25 )
              {
                v22 = 0;
              }
            }
          }
          v15 = v22;
        }
        while ( v22 );
        v14 = a2;
        v4 = a1;
      }
    }
  }
  if ( v3 )
  {
    if ( v15 )
      return ILCompareHidden(v4, v14, -1091633142);
    return *((_DWORD *)v3 + 2) || *((_DWORD *)v3 + 3) != -1;
  }
  if ( !v15 || !*((_DWORD *)v15 + 2) && *((_DWORD *)v15 + 3) == -1 )
    return 0;
  return -1;
}

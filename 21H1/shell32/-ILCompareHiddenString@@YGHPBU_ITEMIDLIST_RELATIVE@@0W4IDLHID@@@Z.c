/*
 * XREFs of ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943080
 * Callers:
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?_GetKid@CIDLNode@@IAEPAU?$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69942990 (-_GetKid@CIDLNode@@IAEPAU-$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 *     ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x69CB3054 (-_SetStr@ShStrW@@AAEJPBDK@Z.c)
 */

int __stdcall ILCompareHiddenString(unsigned __int16 *a1, const CHAR *a2, int a3)
{
  unsigned __int16 *v3; // ecx
  unsigned __int16 *v4; // esi
  const CHAR *v5; // ebx
  unsigned __int16 v6; // dx
  unsigned __int16 *v7; // edi
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // ecx
  char *v14; // eax
  const CHAR *v15; // edx
  unsigned __int16 v16; // cx
  const CHAR *v17; // edi
  unsigned int v18; // ecx
  unsigned int v19; // edi
  int v20; // eax
  int v21; // ebx
  unsigned int v22; // eax
  int v23; // eax
  unsigned __int16 *v24; // ecx
  char *v25; // eax
  int v26; // eax
  const WCHAR *v27; // edi
  unsigned int v29; // ecx
  int v30; // eax
  int v31; // esi
  const WCHAR *v32; // [esp-8h] [ebp-BCh]
  const WCHAR *v33; // [esp-4h] [ebp-B8h]
  unsigned __int16 *v34; // [esp+10h] [ebp-A4h]
  LPCSTR lpString; // [esp+14h] [ebp-A0h]
  const CHAR *lpStringa; // [esp+14h] [ebp-A0h]
  _WORD v37[66]; // [esp+18h] [ebp-9Ch] BYREF
  PCWSTR psz2; // [esp+9Ch] [ebp-18h]
  int v39; // [esp+A0h] [ebp-14h]
  int v40; // [esp+B0h] [ebp-4h]

  v3 = a1;
  v4 = 0;
  v5 = a2;
  v34 = 0;
  if ( a1 && *a1 )
  {
    v6 = *a1;
    do
    {
      v7 = v3;
      v3 = (unsigned __int16 *)((char *)v3 + v6);
      v6 = *v3;
    }
    while ( *v3 );
    v8 = *v7;
    v4 = 0;
    v9 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
    v10 = (unsigned int)v7 + v8;
    v34 = 0;
    if ( (_WORD)v9 )
    {
      if ( v9 + 8 < v8 )
      {
        v4 = (unsigned __int16 *)((char *)v7 + *(unsigned __int16 *)(v10 - 2));
        v34 = v4;
        v11 = *v4;
        if ( v11 < 8 || v4[3] != 0xBEEF || *(unsigned __int16 *)(v10 - 2) + v11 > v8 )
        {
          v4 = 0;
          v34 = 0;
        }
      }
    }
    if ( v4 )
    {
      v12 = a3;
      do
      {
        if ( *((_DWORD *)v4 + 1) == v12 )
          break;
        v13 = 0;
        if ( (unsigned int)(v4 + 4) <= v10 )
        {
          v14 = (char *)v4 + *v4;
          if ( (unsigned int)v14 <= v10 )
          {
            v13 = (unsigned __int16 *)((char *)v4 + *v4);
            if ( v14 == (char *)v10
              || (unsigned int)(v13 + 4) > v10
              || v13[3] != 0xBEEF
              || (unsigned int)v13 + *v13 > v10
              || v13 < v4 + 4 )
            {
              v13 = 0;
            }
          }
          v12 = a3;
        }
        v4 = v13;
      }
      while ( v13 );
      v5 = a2;
      v34 = v4;
    }
  }
  v15 = 0;
  if ( v5 && *(_WORD *)v5 )
  {
    v16 = *(_WORD *)v5;
    do
    {
      v17 = v5;
      v5 += v16;
      lpString = v17;
      v16 = *(_WORD *)v5;
    }
    while ( *(_WORD *)v5 );
    v18 = *(unsigned __int16 *)v17;
    v15 = 0;
    v19 = (unsigned int)&v17[v18];
    v20 = *(unsigned __int16 *)(v19 - 2);
    if ( (_WORD)v20 )
    {
      v21 = *(unsigned __int16 *)(v19 - 2);
      if ( v20 + 8 < v18 )
      {
        v15 = &lpString[v21];
        v22 = *(unsigned __int16 *)&lpString[v21];
        if ( v22 < 8 || (v4 = v34, *((_WORD *)v15 + 3) != 0xBEEF) || v21 + v22 > v18 )
          v15 = 0;
      }
    }
    if ( v15 )
    {
      v23 = a3;
      do
      {
        if ( *((_DWORD *)v15 + 1) == v23 )
          break;
        v24 = 0;
        if ( (unsigned int)(v15 + 8) <= v19 )
        {
          v25 = (char *)&v15[*(unsigned __int16 *)v15];
          if ( (unsigned int)v25 <= v19 )
          {
            v24 = (unsigned __int16 *)&v15[*(unsigned __int16 *)v15];
            if ( v25 == (char *)v19
              || (unsigned int)(v24 + 4) > v19
              || v24[3] != 0xBEEF
              || (unsigned int)v24 + *v24 > v19
              || v24 < (unsigned __int16 *)v15 + 4 )
            {
              v24 = 0;
            }
          }
          v23 = a3;
        }
        v15 = (const CHAR *)v24;
      }
      while ( v24 );
      v4 = v34;
    }
  }
  if ( !v4 )
    return -(v15 != 0);
  if ( !v15 )
    return 1;
  v26 = v4[4];
  v27 = (const WCHAR *)(v15 + 10);
  if ( (_WORD)v26 == *((_WORD *)v15 + 4) )
  {
    v33 = (const WCHAR *)(v15 + 10);
    v32 = v4 + 5;
    if ( v26 == 2 )
      return StrCmpW(v32, v33);
    else
      return lstrcmpA((LPCSTR)v32, (LPCSTR)v33);
  }
  else
  {
    v39 = 65;
    v37[0] = 0;
    psz2 = v37;
    v40 = 0;
    lpStringa = (const CHAR *)(v4 + 5);
    if ( v4[4] != 1 )
      lpStringa = v15 + 10;
    ShStrW::Reset((ShStrW *)v37);
    ShStrW::_SetStr((ShStrW *)v37, lpStringa, v29);
    if ( v4[4] == 1 )
      v30 = StrCmpW(psz2, v27);
    else
      v30 = StrCmpW(v4 + 5, psz2);
    v31 = v30;
    v40 = 2;
    ShStrW::Reset((ShStrW *)v37);
    v40 = -1;
    return v31;
  }
}

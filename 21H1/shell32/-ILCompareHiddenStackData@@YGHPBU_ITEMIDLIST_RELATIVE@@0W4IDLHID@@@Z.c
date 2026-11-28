/*
 * XREFs of ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943520
 * Callers:
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943780 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall ILCompareHiddenStackData(_WORD *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // ebx
  unsigned __int16 *v4; // edx
  _WORD *v5; // edi
  unsigned __int16 *v6; // ecx
  unsigned __int16 v7; // dx
  unsigned __int16 *v8; // esi
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // eax
  unsigned __int16 *v12; // esi
  char *v13; // eax
  unsigned __int16 *v14; // eax
  unsigned __int16 *v15; // ecx
  unsigned __int16 v16; // di
  unsigned __int16 *v17; // esi
  unsigned int v18; // esi
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // esi
  unsigned __int16 *v22; // ecx
  unsigned __int16 *v23; // eax
  int v25; // ecx
  int v26; // eax
  int *v27; // ecx
  const PROPERTYKEY *v28; // edx
  unsigned int v29; // esi
  int v30; // eax
  int v31; // eax
  bool v32; // cf
  unsigned __int8 v33; // al
  unsigned __int8 v34; // al
  unsigned __int8 v35; // al
  unsigned __int16 *v36; // [esp+10h] [ebp-28h]
  int v37; // [esp+18h] [ebp-20h]
  unsigned __int16 *v38; // [esp+18h] [ebp-20h]
  unsigned int v39; // [esp+1Ch] [ebp-1Ch]
  int v40; // [esp+1Ch] [ebp-1Ch]
  int v41; // [esp+20h] [ebp-18h] BYREF
  int v42; // [esp+24h] [ebp-14h]
  int v43; // [esp+28h] [ebp-10h]
  int v44; // [esp+2Ch] [ebp-Ch]
  int v45; // [esp+30h] [ebp-8h]

  v3 = a2;
  v4 = 0;
  v5 = a1;
  if ( a1 && *a1 )
  {
    v6 = a1;
    v7 = *a1;
    do
    {
      v8 = v6;
      v6 = (unsigned __int16 *)((char *)v6 + v7);
      v7 = *v6;
    }
    while ( *v6 );
    v9 = *v8;
    v4 = 0;
    v39 = (unsigned int)v8 + v9;
    v10 = *(unsigned __int16 *)((char *)v8 + v9 - 2);
    if ( (_WORD)v10 )
    {
      v37 = *(unsigned __int16 *)((char *)v8 + v9 - 2);
      if ( v10 + 8 < v9 )
      {
        v4 = (unsigned __int16 *)((char *)v8 + v37);
        v11 = *(unsigned __int16 *)((char *)v8 + v37);
        if ( v11 < 8 || v4[3] != 0xBEEF || v37 + v11 > v9 )
          v4 = 0;
      }
    }
    if ( v4 )
    {
      do
      {
        if ( *((_DWORD *)v4 + 1) == -1091633133 )
          break;
        v12 = 0;
        if ( (unsigned int)(v4 + 4) <= v39 )
        {
          v13 = (char *)v4 + *v4;
          if ( (unsigned int)v13 <= v39 )
          {
            v12 = (unsigned __int16 *)((char *)v4 + *v4);
            if ( v13 == (char *)v39
              || (unsigned int)(v12 + 4) > v39
              || v12[3] != 0xBEEF
              || (unsigned int)v12 + *v12 > v39
              || v12 < v4 + 4 )
            {
              v12 = 0;
            }
          }
        }
        v4 = v12;
      }
      while ( v12 );
      v3 = a2;
    }
  }
  v14 = 0;
  if ( v3 && *v3 )
  {
    v15 = v3;
    v16 = *v3;
    do
    {
      v17 = v15;
      v15 = (unsigned __int16 *)((char *)v15 + v16);
      v38 = v17;
      v16 = *v15;
    }
    while ( *v15 );
    v18 = *v17;
    v14 = 0;
    v5 = a1;
    v19 = *(unsigned __int16 *)((char *)v38 + v18 - 2);
    if ( (_WORD)v19 )
    {
      v40 = *(unsigned __int16 *)((char *)v38 + v18 - 2);
      if ( v19 + 8 < v18 )
      {
        v14 = (unsigned __int16 *)((char *)v38 + v40);
        v20 = *(unsigned __int16 *)((char *)v38 + v40);
        if ( v20 < 8 || (v3 = a2, v14[3] != 0xBEEF) || v40 + v20 > v18 )
          v14 = 0;
      }
    }
    if ( v14 )
    {
      v21 = (unsigned int)v38 + v18;
      do
      {
        if ( *((_DWORD *)v14 + 1) == -1091633133 )
          break;
        v22 = 0;
        v36 = v14 + 4;
        if ( (unsigned int)(v14 + 4) <= v21 )
        {
          v23 = (unsigned __int16 *)((char *)v14 + *v14);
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
              || v23 < v36 )
            {
              v22 = 0;
            }
          }
        }
        v14 = v22;
      }
      while ( v22 );
      v5 = a1;
      v3 = a2;
    }
  }
  if ( v4 )
  {
    if ( v14 )
    {
      return ILCompareHidden(v5, v3, -1091633133);
    }
    else
    {
      v41 = *((_DWORD *)v4 + 3);
      v42 = *((_DWORD *)v4 + 4);
      v43 = *((_DWORD *)v4 + 5);
      v44 = *((_DWORD *)v4 + 6);
      v45 = *((_DWORD *)v4 + 7);
      return operator==(&v41, &PKEY_Null) == 0;
    }
  }
  else
  {
    if ( !v14 )
      return 0;
    v41 = *((_DWORD *)v14 + 3);
    v42 = *((_DWORD *)v14 + 4);
    v43 = *((_DWORD *)v14 + 5);
    v25 = *((_DWORD *)v14 + 6);
    v26 = *((_DWORD *)v14 + 7);
    v44 = v25;
    v45 = v26;
    if ( v26 )
      return -1;
    v27 = &v41;
    v28 = &PKEY_Null;
    v29 = 12;
    while ( 1 )
    {
      v30 = *v27;
      if ( *v27 != v28->fmtid.Data1 )
        break;
      ++v27;
      v28 = (const PROPERTYKEY *)((char *)v28 + 4);
      v32 = v29 < 4;
      v29 -= 4;
      if ( v32 )
        goto LABEL_43;
    }
    v32 = (unsigned __int8)v30 < LOBYTE(v28->fmtid.Data1);
    if ( (_BYTE)v30 == LOBYTE(v28->fmtid.Data1) )
    {
      v33 = *((_BYTE *)v27 + 1);
      v32 = v33 < BYTE1(v28->fmtid.Data1);
      if ( v33 == BYTE1(v28->fmtid.Data1) )
      {
        v34 = *((_BYTE *)v27 + 2);
        v32 = v34 < BYTE2(v28->fmtid.Data1);
        if ( v34 == BYTE2(v28->fmtid.Data1) )
        {
          v35 = *((_BYTE *)v27 + 3);
          v32 = v35 < HIBYTE(v28->fmtid.Data1);
          if ( v35 == HIBYTE(v28->fmtid.Data1) )
          {
LABEL_43:
            v31 = 0;
            goto LABEL_44;
          }
        }
      }
    }
    v31 = v32 ? -1 : 1;
LABEL_44:
    if ( v31 )
      return -1;
    else
      return 0;
  }
}

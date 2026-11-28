/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800AA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800AA6A0 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

int __fastcall ILCompareHiddenStackData(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // r9d
  unsigned __int16 *v4; // r14
  unsigned __int16 *v5; // r8
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r10
  __int64 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rax
  unsigned __int16 v15; // cx
  unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // r10
  unsigned __int64 v18; // r11
  __int64 v19; // rbx
  unsigned __int64 v20; // rsi
  unsigned int v21; // edx
  unsigned __int16 *v22; // rdx
  unsigned __int16 *v23; // r10
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  __int128 v27; // [rsp+20h] [rbp-38h] BYREF
  int v28; // [rsp+30h] [rbp-28h]

  v2 = 0;
  v4 = a1;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *a1;
    if ( *a1 )
    {
      do
      {
        v7 = a1;
        a1 = (unsigned __int16 *)((char *)a1 + v6);
        v6 = *a1;
      }
      while ( *a1 );
      v8 = *v7;
      v9 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
      v10 = (unsigned __int64)v7 + v8;
      if ( (_WORD)v9 )
      {
        if ( v9 + 8 < v8 )
        {
          v11 = *(unsigned __int16 *)((char *)v7 + v9);
          v5 = (unsigned __int16 *)((char *)v7 + v9);
          if ( v11 < 8 || HIWORD(*((_DWORD *)v5 + 1)) != 0xBEEF || (unsigned int)v9 + v11 > (unsigned int)v8 )
            v5 = 0LL;
        }
      }
      if ( v5 )
      {
        do
        {
          if ( *((_DWORD *)v5 + 1) == -1091633133 )
            break;
          v12 = 0LL;
          if ( (unsigned __int64)(v5 + 4) <= v10 )
          {
            v13 = (unsigned __int16 *)((char *)v5 + *v5);
            if ( (unsigned __int64)v13 <= v10 )
            {
              v12 = (unsigned __int16 *)((char *)v5 + *v5);
              if ( v13 == (unsigned __int16 *)v10
                || (unsigned __int64)(v13 + 4) > v10
                || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF
                || (unsigned __int64)v13 + *v13 > v10
                || v13 < v5 + 4 )
              {
                v12 = 0LL;
              }
            }
          }
          v5 = v12;
        }
        while ( v12 );
      }
    }
  }
  v14 = 0LL;
  if ( a2 )
  {
    v15 = *a2;
    if ( *a2 )
    {
      v16 = a2;
      do
      {
        v17 = v16;
        v16 = (unsigned __int16 *)((char *)v16 + v15);
        v15 = *v16;
      }
      while ( *v16 );
      v18 = *v17;
      v14 = 0LL;
      v19 = *(unsigned __int16 *)((char *)v17 + v18 - 2);
      v20 = (unsigned __int64)v17 + v18;
      if ( (_WORD)v19 )
      {
        if ( v19 + 8 < v18 )
        {
          v21 = *(unsigned __int16 *)((char *)v17 + v19);
          v14 = (unsigned __int16 *)((char *)v17 + v19);
          if ( v21 < 8 || HIWORD(*((_DWORD *)v14 + 1)) != 0xBEEF || (unsigned int)v19 + v21 > (unsigned int)v18 )
            v14 = 0LL;
        }
      }
      if ( v14 )
      {
        do
        {
          if ( *((_DWORD *)v14 + 1) == -1091633133 )
            break;
          v22 = 0LL;
          if ( (unsigned __int64)(v14 + 4) <= v20 )
          {
            v23 = (unsigned __int16 *)((char *)v14 + *v14);
            if ( (unsigned __int64)v23 <= v20 )
            {
              v22 = (unsigned __int16 *)((char *)v14 + *v14);
              if ( v23 == (unsigned __int16 *)v20
                || (unsigned __int64)(v23 + 4) > v20
                || HIWORD(*((_DWORD *)v23 + 1)) != 0xBEEF
                || (unsigned __int64)v23 + *v23 > v20
                || v23 < v14 + 4 )
              {
                v22 = 0LL;
              }
            }
          }
          v14 = v22;
        }
        while ( v22 );
      }
    }
  }
  if ( v5 )
  {
    if ( !v14 )
    {
      v25 = *(_OWORD *)(v5 + 6);
      v28 = *((_DWORD *)v5 + 7);
      v27 = v25;
      LOBYTE(v2) = (unsigned int)operator==((__int64)&v27, (__int64)&PKEY_Null) == 0;
      return v2;
    }
    return ILCompareHidden(v4, a2, -1091633133);
  }
  else
  {
    if ( !v14 )
      return v2;
    v26 = *(_OWORD *)(v14 + 6);
    v28 = *((_DWORD *)v14 + 7);
    v27 = v26;
    return ((unsigned int)operator==((__int64)&v27, (__int64)&PKEY_Null) != 0) - 1;
  }
}

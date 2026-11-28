/*
 * XREFs of ??$_Unguarded_partition@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YG?AU?$pair@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAV12@@0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1026A84B
 * Callers:
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 *     ??$_Median@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A433 (--$_Median@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YGXPAV-$basic_s.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXAAV12@@Z @ 0x10276756 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXAAV12@@Z.c)
 */

char **__fastcall std::_Unguarded_partition<std::wstring *>(char **a1, char *a2, char *a3)
{
  unsigned int v3; // ebx
  char *v4; // esi
  char *v5; // edi
  char *v6; // ebx
  char *v7; // edx
  unsigned int v8; // eax
  char *v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  bool v13; // zf
  char *v14; // ebx
  char *v15; // edi
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  char *v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  char *v23; // ecx
  char *v24; // edi
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  char **result; // eax
  char *v38; // [esp+10h] [ebp-1Ch]
  char *Src; // [esp+14h] [ebp-18h]
  char *v41; // [esp+1Ch] [ebp-10h]
  char *v42; // [esp+20h] [ebp-Ch]
  char *v43; // [esp+20h] [ebp-Ch]
  char *v44; // [esp+20h] [ebp-Ch]
  char *v45; // [esp+28h] [ebp-4h]

  v3 = (unsigned int)a3;
  v4 = &a2[24 * ((a3 - a2) / 48)];
  std::_Median<std::wstring *>(a2, v4, (_DWORD *)a3 - 6);
  v5 = v4 + 24;
  v41 = v4 + 24;
  if ( a2 < v4 )
  {
    do
    {
      v42 = v4 - 24;
      if ( std::wstring::compare((_DWORD *)v4 - 6, v4) < 0 )
        break;
      if ( std::wstring::compare(v4, v42) < 0 )
        break;
      v4 -= 24;
    }
    while ( a2 < v42 );
    v3 = (unsigned int)a3;
  }
  if ( (unsigned int)v5 < v3 )
  {
    do
    {
      if ( std::wstring::compare(v5, v4) < 0 )
        break;
      if ( std::wstring::compare(v4, v5) < 0 )
        break;
      v5 += 24;
    }
    while ( (unsigned int)v5 < v3 );
    v41 = v5;
  }
  v6 = v5;
  v7 = v4;
  v43 = v5;
  v45 = v4;
  while ( 2 )
  {
    v8 = (unsigned int)a3;
LABEL_13:
    while ( 2 )
    {
      if ( (unsigned int)v6 < v8 )
      {
        do
        {
          if ( std::wstring::compare(v4, v6) >= 0 )
          {
            if ( std::wstring::compare(v6, v4) < 0 )
              break;
            v9 = v5;
            v5 += 24;
            v44 = v9;
            if ( v9 != v6 )
            {
              std::wstring::_Swap_bx(v9, v6);
              v10 = *((_DWORD *)v44 + 4);
              *((_DWORD *)v44 + 4) = *((_DWORD *)v6 + 4);
              v11 = *((_DWORD *)v6 + 5);
              *((_DWORD *)v6 + 4) = v10;
              v12 = *((_DWORD *)v44 + 5);
              *((_DWORD *)v44 + 5) = v11;
              *((_DWORD *)v6 + 5) = v12;
            }
          }
          v6 += 24;
        }
        while ( v6 < a3 );
        v7 = v45;
        v43 = v6;
        v41 = v5;
      }
      v13 = v7 == a2;
      if ( v7 <= a2 )
        goto LABEL_30;
      v14 = v45;
      v15 = v45 - 24;
      while ( std::wstring::compare(v15, v4) < 0 )
      {
LABEL_26:
        v19 = a2;
        v14 -= 24;
        v15 -= 24;
        if ( a2 >= v14 )
          goto LABEL_29;
      }
      if ( std::wstring::compare(v4, v15) >= 0 )
      {
        v4 -= 24;
        if ( v4 != v15 )
        {
          std::wstring::_Swap_bx(v4, v15);
          v16 = *((_DWORD *)v4 + 4);
          *((_DWORD *)v4 + 4) = *((_DWORD *)v15 + 4);
          v17 = *((_DWORD *)v15 + 5);
          *((_DWORD *)v15 + 4) = v16;
          v18 = *((_DWORD *)v4 + 5);
          *((_DWORD *)v4 + 5) = v17;
          *((_DWORD *)v15 + 5) = v18;
        }
        goto LABEL_26;
      }
      v19 = a2;
LABEL_29:
      v5 = v41;
      v45 = v14;
      v7 = v14;
      v13 = v14 == v19;
      v6 = v43;
LABEL_30:
      v8 = (unsigned int)a3;
      if ( !v13 )
      {
        v7 -= 24;
        v45 = v7;
        if ( v6 != a3 )
        {
          v45 = v7;
          if ( v6 != v7 )
          {
            std::wstring::_Swap_bx(v6, v7);
            v7 = v45;
            v33 = *((_DWORD *)v6 + 4);
            *((_DWORD *)v6 + 4) = *((_DWORD *)v45 + 4);
            v34 = *((_DWORD *)v45 + 5);
            *((_DWORD *)v45 + 4) = v33;
            v35 = *((_DWORD *)v6 + 5);
            *((_DWORD *)v6 + 5) = v34;
            v8 = (unsigned int)a3;
            *((_DWORD *)v45 + 5) = v35;
          }
          v6 += 24;
          v43 = v6;
          continue;
        }
        v4 -= 24;
        if ( v7 != v4 )
        {
          std::wstring::_Swap_bx(v7, v4);
          v7 = v45;
          v27 = *((_DWORD *)v45 + 4);
          *((_DWORD *)v45 + 4) = *((_DWORD *)v4 + 4);
          v28 = *((_DWORD *)v4 + 5);
          *((_DWORD *)v4 + 4) = v27;
          v29 = *((_DWORD *)v45 + 5);
          *((_DWORD *)v45 + 5) = v28;
          v8 = (unsigned int)a3;
          *((_DWORD *)v4 + 5) = v29;
        }
        v5 -= 24;
        v41 = v5;
        if ( v4 != v5 )
        {
          std::wstring::_Swap_bx(v4, v5);
          v30 = *((_DWORD *)v4 + 4);
          *((_DWORD *)v4 + 4) = *((_DWORD *)v5 + 4);
          v31 = *((_DWORD *)v5 + 5);
          *((_DWORD *)v5 + 4) = v30;
          v32 = *((_DWORD *)v4 + 5);
          *((_DWORD *)v4 + 5) = v31;
          *((_DWORD *)v5 + 5) = v32;
          goto LABEL_42;
        }
        continue;
      }
      break;
    }
    if ( v6 != a3 )
    {
      if ( v5 != v6 && v4 != v5 )
      {
        std::wstring::_Swap_bx(v4, v5);
        v20 = *((_DWORD *)v4 + 4);
        v7 = v45;
        *((_DWORD *)v4 + 4) = *((_DWORD *)v5 + 4);
        v21 = *((_DWORD *)v5 + 5);
        *((_DWORD *)v5 + 4) = v20;
        v22 = *((_DWORD *)v4 + 5);
        *((_DWORD *)v4 + 5) = v21;
        v8 = (unsigned int)a3;
        *((_DWORD *)v5 + 5) = v22;
      }
      v23 = v6;
      v41 = v5 + 24;
      v6 += 24;
      v24 = v4;
      v38 = v23;
      v4 += 24;
      Src = v24;
      v13 = v24 == v23;
      v43 = v6;
      v5 = v41;
      if ( !v13 )
      {
        std::wstring::_Swap_bx(Src, v23);
        v25 = *((_DWORD *)Src + 4);
        *((_DWORD *)Src + 4) = *((_DWORD *)v38 + 4);
        *((_DWORD *)v38 + 4) = v25;
        v26 = *((_DWORD *)Src + 5);
        *((_DWORD *)Src + 5) = *((_DWORD *)v38 + 5);
        v5 = v41;
        *((_DWORD *)v38 + 5) = v26;
LABEL_42:
        v7 = v45;
        continue;
      }
      goto LABEL_13;
    }
    break;
  }
  result = a1;
  a1[1] = v5;
  *a1 = v4;
  return result;
}

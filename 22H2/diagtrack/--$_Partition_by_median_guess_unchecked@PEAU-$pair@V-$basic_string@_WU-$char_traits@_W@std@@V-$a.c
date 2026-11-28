/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180254FA8
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18013FE98 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x180258E4C (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180254D44 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned int v13; // eax
  __int128 v14; // xmm2
  __int128 v15; // xmm3
  int v16; // ecx
  bool v17; // zf
  unsigned __int64 v18; // r10
  unsigned int v19; // eax
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  int v22; // ecx
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  int v25; // ecx
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  int v28; // ecx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  int v31; // ecx
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  int v34; // ecx
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  int v37; // ecx
  unsigned __int64 *result; // rax

  v6 = (unsigned __int128)((__int64)(a3 - a2) * (__int128)0x6666666666666667LL) >> 64;
  v7 = a2 + 40 * ((__int64)(((unsigned __int64)v6 >> 63) + (v6 >> 4)) >> 1);
  std::_Guess_median_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
    a2,
    v7,
    a3 - 40);
  v8 = v7 + 40;
  while ( a2 < v7 )
  {
    v9 = *(_DWORD *)(v7 + 32);
    if ( *(_DWORD *)(v7 - 8) > v9 || *(_DWORD *)(v7 - 8) < v9 )
      break;
    v7 -= 40LL;
  }
  if ( v8 < a3 )
  {
    v10 = *(_DWORD *)(v7 + 32);
    do
    {
      if ( *(_DWORD *)(v8 + 32) > v10 )
        break;
      if ( *(_DWORD *)(v8 + 32) < v10 )
        break;
      v8 += 40LL;
    }
    while ( v8 < a3 );
  }
  v11 = v8;
  v12 = v7;
  while ( 1 )
  {
    if ( v11 < a3 )
    {
      v13 = *(_DWORD *)(v11 + 32);
      if ( *(_DWORD *)(v7 + 32) > v13 )
        goto LABEL_41;
      if ( *(_DWORD *)(v7 + 32) >= v13 )
      {
        if ( v8 != v11 )
        {
          v14 = *(_OWORD *)v8;
          v15 = *(_OWORD *)(v8 + 16);
          *(_OWORD *)v8 = *(_OWORD *)v11;
          *(_OWORD *)(v8 + 16) = *(_OWORD *)(v11 + 16);
          *(_OWORD *)v11 = v14;
          *(_OWORD *)(v11 + 16) = v15;
          v16 = *(_DWORD *)(v8 + 32);
          *(_DWORD *)(v8 + 32) = *(_DWORD *)(v11 + 32);
          *(_DWORD *)(v11 + 32) = v16;
        }
        v8 += 40LL;
        goto LABEL_41;
      }
    }
    v17 = v12 == a2;
    if ( v12 > a2 )
    {
      v18 = v12 - 40;
      do
      {
        v19 = *(_DWORD *)(v7 + 32);
        if ( *(_DWORD *)(v18 + 32) <= v19 )
        {
          if ( *(_DWORD *)(v18 + 32) < v19 )
            break;
          v7 -= 40LL;
          if ( v7 != v18 )
          {
            v20 = *(_OWORD *)v7;
            v21 = *(_OWORD *)(v7 + 16);
            *(_OWORD *)v7 = *(_OWORD *)v18;
            *(_OWORD *)(v7 + 16) = *(_OWORD *)(v18 + 16);
            *(_OWORD *)v18 = v20;
            *(_OWORD *)(v18 + 16) = v21;
            v22 = *(_DWORD *)(v7 + 32);
            *(_DWORD *)(v7 + 32) = *(_DWORD *)(v18 + 32);
            *(_DWORD *)(v18 + 32) = v22;
          }
        }
        v12 -= 40LL;
        v18 -= 40LL;
      }
      while ( a2 < v12 );
      v17 = v12 == a2;
    }
    if ( v17 )
      break;
    v12 -= 40LL;
    if ( v11 == a3 )
    {
      v7 -= 40LL;
      if ( v12 != v7 )
      {
        v29 = *(_OWORD *)v12;
        v30 = *(_OWORD *)(v12 + 16);
        *(_OWORD *)v12 = *(_OWORD *)v7;
        *(_OWORD *)(v12 + 16) = *(_OWORD *)(v7 + 16);
        *(_OWORD *)v7 = v29;
        *(_OWORD *)(v7 + 16) = v30;
        v31 = *(_DWORD *)(v12 + 32);
        *(_DWORD *)(v12 + 32) = *(_DWORD *)(v7 + 32);
        *(_DWORD *)(v7 + 32) = v31;
      }
      v8 -= 40LL;
      if ( v7 != v8 )
      {
        v32 = *(_OWORD *)v7;
        v33 = *(_OWORD *)(v7 + 16);
        *(_OWORD *)v7 = *(_OWORD *)v8;
        *(_OWORD *)(v7 + 16) = *(_OWORD *)(v8 + 16);
        *(_OWORD *)v8 = v32;
        *(_OWORD *)(v8 + 16) = v33;
        v34 = *(_DWORD *)(v7 + 32);
        *(_DWORD *)(v7 + 32) = *(_DWORD *)(v8 + 32);
        *(_DWORD *)(v8 + 32) = v34;
      }
    }
    else
    {
      if ( v11 != v12 )
      {
        v35 = *(_OWORD *)v11;
        v36 = *(_OWORD *)(v11 + 16);
        *(_OWORD *)v11 = *(_OWORD *)v12;
        *(_OWORD *)(v11 + 16) = *(_OWORD *)(v12 + 16);
        *(_OWORD *)v12 = v35;
        *(_OWORD *)(v12 + 16) = v36;
        v37 = *(_DWORD *)(v11 + 32);
        *(_DWORD *)(v11 + 32) = *(_DWORD *)(v12 + 32);
        *(_DWORD *)(v12 + 32) = v37;
      }
LABEL_41:
      v11 += 40LL;
    }
  }
  if ( v11 != a3 )
  {
    if ( v8 != v11 && v7 != v8 )
    {
      v23 = *(_OWORD *)v7;
      v24 = *(_OWORD *)(v7 + 16);
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(v8 + 16);
      *(_OWORD *)v8 = v23;
      *(_OWORD *)(v8 + 16) = v24;
      v25 = *(_DWORD *)(v7 + 32);
      *(_DWORD *)(v7 + 32) = *(_DWORD *)(v8 + 32);
      *(_DWORD *)(v8 + 32) = v25;
    }
    v8 += 40LL;
    if ( v7 != v11 )
    {
      v26 = *(_OWORD *)v7;
      v27 = *(_OWORD *)(v7 + 16);
      *(_OWORD *)v7 = *(_OWORD *)v11;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(v11 + 16);
      *(_OWORD *)v11 = v26;
      *(_OWORD *)(v11 + 16) = v27;
      v28 = *(_DWORD *)(v7 + 32);
      *(_DWORD *)(v7 + 32) = *(_DWORD *)(v11 + 32);
      *(_DWORD *)(v11 + 32) = v28;
    }
    v7 += 40LL;
    goto LABEL_41;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v8;
  return result;
}

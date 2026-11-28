/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@00V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x180254EEC
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180254D44 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 result; // rax
  __int128 v5; // xmm2
  __int128 v6; // xmm3
  int v7; // ecx
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  unsigned int v10; // ecx
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  int v13; // ecx

  result = *((unsigned int *)a2 + 8);
  if ( (unsigned int)result > *((_DWORD *)a1 + 8) && a2 != a1 )
  {
    v5 = *a2;
    v6 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v5;
    a1[1] = v6;
    v7 = *((_DWORD *)a2 + 8);
    *((_DWORD *)a2 + 8) = *((_DWORD *)a1 + 8);
    *((_DWORD *)a1 + 8) = v7;
    result = *((unsigned int *)a2 + 8);
  }
  if ( *((_DWORD *)a3 + 8) > (unsigned int)result )
  {
    if ( a3 != a2 )
    {
      v8 = *a3;
      v9 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v8;
      a2[1] = v9;
      v10 = *((_DWORD *)a3 + 8);
      *((_DWORD *)a3 + 8) = *((_DWORD *)a2 + 8);
      result = v10;
      *((_DWORD *)a2 + 8) = v10;
    }
    if ( (unsigned int)result > *((_DWORD *)a1 + 8) && a2 != a1 )
    {
      v11 = *a2;
      v12 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v11;
      a1[1] = v12;
      v13 = *((_DWORD *)a2 + 8);
      result = *((unsigned int *)a1 + 8);
      *((_DWORD *)a2 + 8) = result;
      *((_DWORD *)a1 + 8) = v13;
    }
  }
  return result;
}

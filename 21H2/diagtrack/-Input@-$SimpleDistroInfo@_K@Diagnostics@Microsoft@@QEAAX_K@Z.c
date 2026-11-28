/*
 * XREFs of ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180106B58
 * Callers:
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x1801E8600 (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022E740 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 result; // rax
  __int64 v5; // rcx
  double v6; // xmm1_8
  double v7; // xmm3_8
  double v8; // xmm2_8
  double v9; // xmm0_8

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 < v2 )
    v2 = a2;
  *(_QWORD *)(a1 + 8) = v2;
  result = *(_QWORD *)(a1 + 16);
  if ( result < a2 )
    result = a2;
  *(_QWORD *)(a1 + 16) = result;
  v5 = ++*(_QWORD *)a1;
  if ( (a2 & 0x8000000000000000uLL) != 0LL )
  {
    result = a2 & 1 | (a2 >> 1);
    v6 = (double)(int)result + (double)(int)result;
  }
  else
  {
    v6 = (double)(int)a2;
  }
  v7 = v6 - *(double *)(a1 + 24);
  if ( v5 < 0 )
  {
    result = v5 & 1 | ((unsigned __int64)v5 >> 1);
    v8 = (double)(int)result + (double)(int)result;
  }
  else
  {
    v8 = (double)(int)v5;
  }
  v9 = v7 / v8 + *(double *)(a1 + 24);
  *(double *)(a1 + 24) = v9;
  *(double *)(a1 + 32) = (v6 - v9) * v7 + *(double *)(a1 + 32);
  return result;
}

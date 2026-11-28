/*
 * XREFs of ?evaluate@test_data_basic@tip@@IEAAXXZ @ 0x1801440A4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@EEAAXXZ @ 0x180144090 (-evaluate@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@.c)
 * Callees:
 *     <none>
 */

void __fastcall tip::test_data_basic::evaluate(tip::test_data_basic *this)
{
  __int64 v1; // rax
  __int16 v2; // cx

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 56LL) & 0x200) != 0 )
  {
    if ( *(_BYTE *)(v1 + 152) )
      return;
    *(_BYTE *)(v1 + 152) = 1;
    v2 = 0x8000;
  }
  else
  {
    if ( *(_BYTE *)(v1 + 152) )
      return;
    *(_BYTE *)(v1 + 152) = 3;
    v2 = 16385;
  }
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_WORD *)(v1 + 154) = v2;
}

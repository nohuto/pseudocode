/*
 * XREFs of ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x1400433E0
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x14003DC84 (--$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@ti.c)
 *     ??1?$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ @ 0x14003F128 (--1-$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ.c)
 * Callees:
 *     ??_Gtest_flag@tip@@QEAAPEAXI@Z @ 0x14003F3C8 (--_Gtest_flag@tip@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 */

char __fastcall tip::vector_nothrow<tip::test_flag>::clear(__int64 a1)
{
  void *v1; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  HANDLE ProcessHeap; // rax
  char result; // al

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = 0LL;
      do
      {
        tip::test_flag::`scalar deleting destructor'((tip::test_flag *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 104LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v1 = *(void **)a1;
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
      *(_QWORD *)a1 = 0LL;
  }
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl);
  if ( result )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}

/*
 * XREFs of ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ @ 0x140043524
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@Z @ 0x14003DEB4 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??1?$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ @ 0x14003F128 (--1-$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x14003F368 (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 */

char __fastcall tip::vector_nothrow<wil::StoredFailureInfo>::clear(__int64 a1)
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
        wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 160LL;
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

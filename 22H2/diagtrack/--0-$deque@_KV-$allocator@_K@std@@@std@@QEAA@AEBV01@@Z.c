/*
 * XREFs of ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C03FC
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C0334 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C058C (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x1800C04C0 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::deque<unsigned __int64>::deque<unsigned __int64>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  unsigned __int64 i; // rbx
  _QWORD *v8; // [rsp+30h] [rbp-28h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *v8 = a1;
  v8[1] = 0LL;
  *a1 = v8;
  v4 = *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32);
  v5 = a2;
  for ( i = *(_QWORD *)(a2 + 24); i != v4; ++i )
    std::deque<unsigned __int64>::emplace_back<unsigned __int64 const &>(
      a1,
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8 * ((i >> 1) & (*(_QWORD *)(v5 + 16) - 1LL))) + 8 * (i & 1));
  return a1;
}

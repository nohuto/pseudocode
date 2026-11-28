/*
 * XREFs of ??$_Uninitialized_move@PEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1802254D0
 * Callers:
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x18011F654 (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@0AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180225080 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a3 - a1;
    v5 = a1 + 56;
    do
    {
      *(_QWORD *)(v4 + v5 - 40) = 0LL;
      *(_QWORD *)(v4 + v5 - 32) = 0LL;
      *(_OWORD *)v3 = *(_OWORD *)(v5 - 56);
      *(_OWORD *)(v3 + 16) = *(_OWORD *)(v5 - 40);
      *(_QWORD *)(v5 - 40) = 0LL;
      v3 += 72LL;
      *(_QWORD *)(v5 - 32) = 7LL;
      *(_WORD *)(v5 - 56) = 0;
      *(_QWORD *)(v4 + v5 - 8) = 0LL;
      *(_QWORD *)(v4 + v5) = 0LL;
      *(_OWORD *)(v4 + v5 - 24) = *(_OWORD *)(v5 - 24);
      *(_OWORD *)(v4 + v5 - 8) = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      *(_BYTE *)(v4 + v5 + 8) = *(_BYTE *)(v5 + 8);
      v5 += 72LL;
    }
    while ( v5 - 56 != a2 );
  }
  std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>((char **)v3, (char **)v3);
  return v3;
}

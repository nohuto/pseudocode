/*
 * XREFs of ??$move@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x18021CE38
 * Callers:
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x18021F090 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 * Callees:
 *     ??$_Move_unchecked@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@2@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@0V10@@Z @ 0x18021CBE8 (--$_Move_unchecked@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

_OWORD *__fastcall std::move<gsl::details::span_iterator<gsl::span<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>,-1>,0>,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        _OWORD *a1,
        __int128 *a2,
        _QWORD *a3,
        _OWORD *a4)
{
  __int128 v4; // xmm0
  __int64 v5; // r10
  __int64 v7; // rax
  __int128 v8; // xmm0
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a2;
  v5 = *(_QWORD *)a2;
  v10 = *(_OWORD *)a3;
  *(_OWORD *)v11 = v4;
  if ( v5 != (_QWORD)v10 || v11[1] > *((__int64 *)&v10 + 1) )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x18021CED9LL);
  }
  v7 = *(_QWORD *)a2;
  *(_OWORD *)v11 = *a4;
  v8 = *std::_Move_unchecked<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
          &v10,
          *(_QWORD *)(v7 + 8) + 48LL * *((_QWORD *)a2 + 1),
          *(_QWORD *)(*a3 + 8LL) + 48LL * a3[1],
          (_QWORD **)v11);
  result = a1;
  *a1 = v8;
  return result;
}

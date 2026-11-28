/*
 * XREFs of ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18021CD98
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021D710 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x18021C3E0 (--$_Emplace_reallocate@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rsi
  _QWORD *i; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  char *v7; // rdx
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  for ( i = *(_QWORD **)a2; i != v3; i += 4 )
  {
    v5 = i[2];
    v6 = i;
    if ( i[3] >= 8uLL )
      v6 = (_QWORD *)*i;
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v5;
    v7 = (char *)a1[1];
    if ( (char *)a1[2] == v7 )
    {
      std::vector<JsonIterator>::_Emplace_reallocate<JsonIterator const &>((__int64)a1, v7, &v9);
    }
    else
    {
      *(_OWORD *)v7 = v9;
      a1[1] += 16LL;
    }
  }
  return a1;
}

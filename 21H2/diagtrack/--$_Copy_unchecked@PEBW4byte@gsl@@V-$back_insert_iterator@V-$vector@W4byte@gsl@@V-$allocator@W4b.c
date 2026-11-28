/*
 * XREFs of ??$_Copy_unchecked@PEBW4byte@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@PEBW4byte@gsl@@0V10@@Z @ 0x1800BE178
 * Callers:
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x1800CF518 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@AEBW423@@Z @ 0x1800BE1E8 (--$_Emplace_reallocate@AEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@.c)
 */

_QWORD *__fastcall std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3,
        __int64 a4)
{
  _BYTE *i; // rdi
  _BYTE *v8; // rdx
  _QWORD *result; // rax

  for ( i = a2; i != a3; ++i )
  {
    v8 = *(_BYTE **)(a4 + 8);
    if ( *(_BYTE **)(a4 + 16) == v8 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte const &>(a4, v8, i);
    }
    else
    {
      *v8 = *i;
      ++*(_QWORD *)(a4 + 8);
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}

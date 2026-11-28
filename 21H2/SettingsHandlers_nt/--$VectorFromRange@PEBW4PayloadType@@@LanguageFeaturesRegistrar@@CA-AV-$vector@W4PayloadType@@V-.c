/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800CCE58
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C6EE0 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z @ 0x1800C7BC4 (--$_Emplace_reallocate@AEBW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // rdi
  char *v6; // rdx

  v4 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  for ( a1[2] = 0LL; v4 != a3; ++v4 )
  {
    v6 = (char *)a1[1];
    if ( (char *)a1[2] == v6 )
    {
      std::vector<enum PayloadType>::_Emplace_reallocate<enum PayloadType const &>(a1, v6, v4);
    }
    else
    {
      *(_DWORD *)v6 = *v4;
      a1[1] += 4LL;
    }
  }
  return a1;
}

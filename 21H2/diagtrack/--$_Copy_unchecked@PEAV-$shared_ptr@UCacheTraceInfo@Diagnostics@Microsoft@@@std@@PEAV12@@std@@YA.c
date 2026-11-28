/*
 * XREFs of ??$_Copy_unchecked@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x180223B54
 * Callers:
 *     ??$_Assign_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180223970 (--$_Assign_range@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7A5C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *i; // rdi

  for ( i = a1; i != a2; i += 2 )
  {
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(a3, i);
    a3 += 2;
  }
  return a3;
}

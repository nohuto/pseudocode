/*
 * XREFs of ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800FD474
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003E494 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800DB834 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18023428C (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator!=<wchar_t,utl::char_traits<wchar_t>>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v3; // rcx
  char v4; // r8
  __int64 v5; // r9
  unsigned __int16 v6; // dx

  v2 = a2[1];
  if ( *(_QWORD *)(a1 + 8) != v2 )
    return 1;
  v3 = *(unsigned __int16 **)a1;
  v4 = 0;
  if ( v2 )
  {
    v5 = *a2 - (_QWORD)v3;
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)((char *)v3 + v5);
      if ( *v3 < v6 || *v3 > v6 )
        break;
      if ( v2 == 1 )
        return v4;
      --v2;
      ++v3;
    }
    return 1;
  }
  return v4;
}

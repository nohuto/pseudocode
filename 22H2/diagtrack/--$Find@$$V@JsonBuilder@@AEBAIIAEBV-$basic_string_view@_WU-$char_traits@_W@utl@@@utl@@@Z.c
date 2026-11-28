/*
 * XREFs of ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180028314
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002613C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027ED0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C30 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??$Find@PEB_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x1800B983C (--$Find@PEB_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEBQEB_W.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18013EA30 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0A.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1801480FC (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D9100 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801DFD14 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 *     ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1802281D0 (--$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x180228224 (--$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18022834C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x180228C10 (--$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<>(__int64 *a1, unsigned int a2, __m128i *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rax
  unsigned int i; // edx
  unsigned __int16 *v9; // r10
  unsigned __int64 v10; // xmm0_8
  unsigned __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int16 v13; // ax

  v3 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    if ( *(_BYTE *)(v5 + 4LL * a2 + 7) >= 0xFEu )
    {
      v6 = *(_DWORD *)(v5 + 4LL * a2 + 8);
      v7 = a2 + ((2 * (*(_DWORD *)(v5 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v7 != v6 )
      {
        for ( i = *(_DWORD *)(v5 + 4 * v7); ; i = *(_DWORD *)(v5 + 4LL * i) )
        {
          if ( *(_BYTE *)(v5 + 4LL * i + 7) != 0xFD )
          {
            v9 = (unsigned __int16 *)(v5 + 12 + 4LL * i);
            v10 = _mm_srli_si128(*a3, 8).m128i_u64[0];
            v11 = v10;
            if ( (*(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF) == v10 )
            {
              if ( !v10 )
                return i;
              v12 = a3->m128i_i64[0] - (_QWORD)v9;
              while ( 1 )
              {
                v13 = *(unsigned __int16 *)((char *)v9 + v12);
                if ( *v9 < v13 || *v9 > v13 )
                  break;
                if ( v11 == 1 )
                  return i;
                --v11;
                ++v9;
              }
            }
          }
          if ( i == v6 )
            return v3;
        }
      }
    }
  }
  return v3;
}

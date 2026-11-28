/*
 * XREFs of ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800B96B0
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18001A7A0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ??$Find@PEB_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x1800B964C (--$Find@PEB_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEBQEB_W.c)
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801E0E14 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 *     ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1802292D0 (--$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x180229324 (--$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1802293DC (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 *     ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x180229D10 (--$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x180263DE8 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::FindImpl(__int64 *a1, unsigned int a2, __m128i *a3)
{
  __int64 v4; // r9
  int v5; // ebx
  __int64 v6; // rax
  __int64 result; // rax
  unsigned int *v8; // rdx
  _WORD *v9; // r8
  unsigned __int64 v10; // xmm0_8
  unsigned __int64 v11; // rdi
  __int64 v12; // r11

  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v4 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    return 0LL;
  v5 = *(_DWORD *)(v4 + 4LL * a2 + 8);
  v6 = a2 + ((2 * (*(_DWORD *)(v4 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v6 == v5 )
    return 0LL;
  for ( result = *(unsigned int *)(v4 + 4 * v6); ; result = *v8 )
  {
    v8 = (unsigned int *)(v4 + 4LL * (unsigned int)result);
    if ( *((_BYTE *)v8 + 7) != 0xFD )
    {
      v9 = v8 + 3;
      v10 = _mm_srli_si128(*a3, 8).m128i_u64[0];
      v11 = v10;
      if ( (v8[1] & 0xFFFFFF) == v10 )
      {
        if ( !v10 )
          return result;
        v12 = a3->m128i_i64[0] - (_QWORD)v9;
        while ( *v9 >= *(_WORD *)((char *)v9 + v12) && *v9 <= *(_WORD *)((char *)v9 + v12) )
        {
          if ( v11 == 1 )
            return result;
          --v11;
          ++v9;
        }
      }
    }
    if ( (_DWORD)result == v5 )
      break;
  }
  return 0LL;
}

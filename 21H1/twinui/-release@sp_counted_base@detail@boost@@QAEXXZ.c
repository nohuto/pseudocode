/*
 * XREFs of ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x10293E8E (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$_Umove@PAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEPADPAD00@Z @ 0x10296BF7 (--$_Umove@PAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAE.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 *     ??1InputBuffer@bond@@QAE@XZ @ 0x10298327 (--1InputBuffer@bond@@QAE@XZ.c)
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x1029838B (--1-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QAE@XZ @ 0x102983DB (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AAV-$CompactBinaryReader@VInputBuffer@bond.c)
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAE@XZ @ 0x10298A1A (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAE@XZ.c)
 *     ??1RuntimeSchema@bond@@QAE@XZ @ 0x10298E7F (--1RuntimeSchema@bond@@QAE@XZ.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029EF00 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEX.c)
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ @ 0x1029F3B7 (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall boost::detail::sp_counted_base::release(boost::detail::sp_counted_base *this)
{
  if ( !_InterlockedExchangeAdd((volatile signed __int32 *)this + 1, 0xFFFFFFFF) )
  {
    (*(void (__thiscall **)(boost::detail::sp_counted_base *))(*(_DWORD *)this + 4))(this);
    boost::detail::sp_counted_base::weak_release(this);
  }
}

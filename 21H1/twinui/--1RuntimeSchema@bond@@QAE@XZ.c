/*
 * XREFs of ??1RuntimeSchema@bond@@QAE@XZ @ 0x10298E7F
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293EFB (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

void __thiscall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  boost::detail::sp_counted_base *v1; // ecx

  v1 = (boost::detail::sp_counted_base *)*((_DWORD *)this + 3);
  if ( v1 )
    boost::detail::sp_counted_base::release(v1);
}

/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY0BF@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BF@$$CB_W@Z @ 0x18003DE44
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180235B00 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18003DE90 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(__m128i *a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // r10

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  if ( _mm_srli_si128(*a1, 8).m128i_u64[0] == v2
    && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(a1->m128i_i64[0], a2, v2) )
  {
    return 1;
  }
  return v3;
}

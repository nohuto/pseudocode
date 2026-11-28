/*
 * XREFs of ??$append@Vsz_string_view@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBVsz_string_view@@@Z @ 0x18004D768
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18004C57C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x1800FB6C4 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

__int64 __fastcall std::string::append<sz_string_view,void>(_QWORD *a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rbx
  size_t Size; // xmm0_8
  bool v4; // cf
  _QWORD *v5; // rsi

  v1 = a1[2];
  v2 = a1;
  Size = _mm_srli_si128(Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator, 8).m128i_u64[0];
  if ( Size > a1[3] - v1 )
    return std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
             a1,
             Size);
  v4 = a1[3] < 0x10uLL;
  a1[2] = v1 + Size;
  v5 = a1;
  if ( !v4 )
    v5 = (_QWORD *)*a1;
  memmove_0((char *)v5 + v1, Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator, Size);
  *((_BYTE *)v5 + v1 + Size) = 0;
  return (__int64)v2;
}

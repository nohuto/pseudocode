/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B9D40
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801EA930 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801F8170 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180027B20 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002C340 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CDA0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BBAF8 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800BDA18 (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800BE634 (--0InflateStream@@QEAA@XZ.c)
 *     inflateEnd @ 0x1800BE7B0 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800BE818 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800BE8A4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800BEF80 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  char v7; // al
  __int128 v8; // xmm6
  unsigned int v9; // edx
  __int128 v11; // [rsp+38h] [rbp-D0h] BYREF
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __m128i v15; // [rsp+60h] [rbp-A8h] BYREF
  char *v16[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[96]; // [rsp+88h] [rbp-80h] BYREF
  char *v18[4]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  *(_QWORD *)&v11 = L"tp";
  *((_QWORD *)&v11 + 1) = 2LL;
  JsonBuilder::find<>(a2, &v15, a3, &v11);
  if ( !v15.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v6 = *(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2];
  v7 = 1;
  if ( *(_BYTE *)(v6 + 7) == 1 )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v11,
      v6 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v6 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v6 + 8));
    v8 = v11;
    v7 = 0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  InflateStream::InflateStream((InflateStream *)v17);
  v11 = v8;
  InflateStream::InflateData(v17, &Src, &v11);
  InflateStream::Finish(v17, v16);
  std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(&Src, v13, v16[0], v16[1]);
  std::string::string(v18, Src, (unsigned int)(v13 - (_DWORD)Src));
  std::string::operator=((_OWORD *)(a1 + 32), (__int64)v18);
  *(_QWORD *)&v11 = L"ph";
  *((_QWORD *)&v11 + 1) = 2LL;
  v15 = *(__m128i *)JsonBuilder::find<>(a2, &v15, a3, &v11);
  v9 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(
          *(_QWORD *)v15.m128i_i64[0] + 4LL * v9,
          (unsigned __int64 *)(a1 + 24)) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
  std::string::_Tidy_deallocate(v18);
  if ( v16[0] )
    std::_Deallocate<16,0>(v16[0], (const struct std::nothrow_t *)(v16[2] - v16[0]));
  if ( Src )
    std::_Deallocate<16,0>((char *)Src, (const struct std::nothrow_t *)(v14 - (_QWORD)Src));
  return inflateEnd(v17);
}

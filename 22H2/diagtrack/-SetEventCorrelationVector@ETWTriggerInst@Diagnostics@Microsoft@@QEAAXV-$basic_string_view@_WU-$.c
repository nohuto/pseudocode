/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802381E4
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180033850 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036070 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036EC0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4440 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D2760 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180131568 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  _DWORD *v4; // rdi
  __m128i v5; // xmm0
  __int64 v6; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  char *Src; // rax
  __m128i v11; // xmm0
  int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v13; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v14; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v15; // [rsp+60h] [rbp-A0h]
  __m128i v16; // [rsp+70h] [rbp-90h]
  __m128i v17; // [rsp+80h] [rbp-80h] BYREF
  char *v18[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v20; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v21; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v23; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v24; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v25; // [rsp+100h] [rbp+0h] BYREF
  __int128 v26; // [rsp+110h] [rbp+10h] BYREF
  __m128i v27; // [rsp+120h] [rbp+20h] BYREF
  __int64 v28; // [rsp+130h] [rbp+30h] BYREF
  __int128 v29; // [rsp+140h] [rbp+40h] BYREF
  __int128 v30; // [rsp+150h] [rbp+50h] BYREF
  void *v31[4]; // [rsp+160h] [rbp+60h] BYREF

  if ( (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) > 1u )
  {
    v4 = (_DWORD *)(a1 + 8);
    v14.m128i_i64[0] = (__int64)L"a";
    v14.m128i_i64[1] = 1LL;
    *(_QWORD *)v12 = a1 + 8;
    v12[2] = 0;
    v19 = *(_OWORD *)v12;
    JsonBuilder::find<>(a1 + 8, &v17, (__int64)&v19, &v14);
    if ( byte_180392F61 )
    {
      v15.m128i_i64[0] = (__int64)L"ext";
      v15.m128i_i64[1] = 3LL;
      v20 = v15;
      v21 = v17;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v22, (__int64)&v21, &v20);
      v16.m128i_i64[0] = (__int64)L"mscv";
      v16.m128i_i64[1] = 4LL;
      v23 = v16;
      v24 = v22;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v25, (__int64)&v24, &v23);
      v5 = v25;
    }
    else
    {
      v5 = v17;
    }
    *(__m128i *)v12 = v5;
    v13.m128i_i64[0] = (__int64)L"cV";
    v13.m128i_i64[1] = 2LL;
    if ( !JsonBuilder::find<>((__int64)v4, &v27, (__int64)v12, &v13)->m128i_i32[2] )
    {
      if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
      {
        v7 = 600000000LL * *(unsigned int *)(*((_QWORD *)&xmmword_180392D30 + 1) + 8LL);
        v8 = *(_QWORD *)(a1 + 256) / v7;
        v26 = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(&v28, a2, v7);
        v9 = PiiHash((unsigned int)v8, (__int64)&v26);
        std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v31, v9);
        Src = (char *)v31;
        if ( v31[3] >= (void *)8 )
          Src = (char *)v31[0];
        JsonImplementType<wchar_t *>::AddValue(&v29, (size_t)v4, 0, (__int64)v12, (char **)&v13, Src);
        std::wstring::_Tidy_deallocate((char **)v31);
      }
      else
      {
        v11 = *(__m128i *)a2;
        v18[0] = (char *)*a2;
        v18[1] = (char *)_mm_srli_si128(v11, 8).m128i_u64[0];
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v30,
          v4,
          v6,
          (__int64)v12,
          (__int64)&v13,
          v18);
      }
    }
  }
}

/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18001D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18001D93C (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003D7E4 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18003DF20 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x18003DF60 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003E000 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180126ADC (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180126B3C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180126BBC (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180237904 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     memcmp_0 @ 0x1802B44DB (memcmp_0.c)
 */

__int64 __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // rsi
  __m128i v5; // xmm6
  __int64 v8; // rax
  int v9; // ecx
  char v10; // r14
  bool v11; // al
  __int64 v12; // r9
  _WORD *v13; // rax
  unsigned __int8 v14; // di
  __int64 v16; // rax
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // r9
  int v20; // r10d
  _QWORD *v21; // rcx
  __int64 v22; // rax
  char v23; // al
  __int64 v25; // r8
  __int64 v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rax
  _OWORD *v29; // rax
  __m128i *v30; // rdx
  void *v31; // rcx
  __m128i v32[2]; // [rsp+20h] [rbp-29h] BYREF
  __m128i v33; // [rsp+40h] [rbp-9h] BYREF

  v33.m128i_i64[0] = (unsigned int)a3;
  v33.m128i_i64[1] = a4;
  if ( !a4 && (_DWORD)a3 )
  {
    _o_terminate();
    __debugbreak();
LABEL_57:
    __int2c();
LABEL_25:
    v17 = -1LL;
    if ( v4 != 14 )
      v17 = v4 - 15;
    v18 = (char *)(*((_QWORD *)a2 + 2) + 30LL);
    if ( v17 == 23 )
    {
      a3 = 23LL;
      v19 = (char *)((char *)L"AppSessionGuidToUserSid" - v18);
      while ( *(_WORD *)v18 >= *(_WORD *)&v19[(_QWORD)v18] && *(_WORD *)v18 <= *(_WORD *)&v19[(_QWORD)v18] )
      {
        if ( a3 == 1 )
        {
          v25 = *((unsigned __int16 *)a2 + 22);
          v32[0] = v5;
          v26 = *((_QWORD *)*(&xmmword_180394D70 + 1) + 8);
          ((void (__fastcall *)(UtcJsonEtwReader *, __m128i *, __int64, __m128i *))UtcJsonEtwReader::LookupProcessKey)(
            this,
            &v33,
            v25,
            v32);
          v27 = *((_QWORD *)this + 44);
          v28 = Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(v26, v32, &v33);
          std::wstring::operator=(v27, v28);
          std::wstring::_Tidy_deallocate(v32);
          v29 = operator new(0x10uLL);
          *v29 = v33;
          v30 = (__m128i *)*((_QWORD *)this + 45);
          if ( v30 == &v33 )
          {
            v31 = v29;
          }
          else
          {
            v31 = (void *)v30->m128i_i64[0];
            v30->m128i_i64[0] = (__int64)v29;
            if ( !v31 )
              goto LABEL_36;
          }
          operator delete(v31, (const struct std::nothrow_t *)0x10);
          v14 = 0;
          goto LABEL_21;
        }
        --a3;
        v18 += 2;
      }
    }
    goto LABEL_36;
  }
  v4 = *((_QWORD *)a2 + 3);
  if ( v4 <= 3 )
    goto LABEL_6;
  v8 = *((_QWORD *)a2 + 2);
  v9 = *(_DWORD *)v8 - 5505109;
  if ( *(_DWORD *)v8 == 5505109 )
    v9 = *(unsigned __int16 *)(v8 + 4) - 67;
  if ( v9 )
LABEL_6:
    v10 = 0;
  else
    v10 = 1;
  v11 = v4 > 0xF && !memcmp_0(*((const void **)a2 + 2), L"PartATransform_", 0x1EuLL);
  v5 = v33;
  if ( v11 )
  {
    if ( v4 >= 0xF )
      goto LABEL_25;
    goto LABEL_57;
  }
  if ( v10 )
  {
    if ( v4 <= 0xC )
      goto LABEL_42;
    v21 = (_QWORD *)*((_QWORD *)a2 + 2);
    v22 = *v21 - 0x4D004300540055LL;
    if ( *v21 == 0x4D004300540055LL )
    {
      v22 = v21[1] - 0x64006100740065LL;
      if ( v21[1] == 0x64006100740065LL )
        v22 = v21[2] - 0x5F006100740061LL;
    }
    if ( v22 )
LABEL_42:
      v23 = 0;
    else
      v23 = 1;
    if ( v23 )
    {
      v32[0] = v33;
      UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, v32);
      v14 = 0;
      goto LABEL_21;
    }
    if ( v4 > 0xB && !memcmp_0(*((const void **)a2 + 2), L"UTCReplace_", 0x16uLL) )
    {
      v32[0] = v33;
      UtcJsonEtwReader::UtcReplace(this, a2, v32);
      v14 = 0;
      goto LABEL_21;
    }
  }
  if ( *((_DWORD *)this + 9) )
  {
    v14 = 0;
    goto LABEL_21;
  }
  if ( *((_DWORD *)this + 77) )
  {
    v20 = *((_DWORD *)a2 + 2);
    if ( v20 == *((_DWORD *)this + 28)
      && (v32[0] = *((__m128i *)a2 + 1), _mm_srli_si128(v32[0], 8).m128i_u64[0] == 2)
      && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v32[0].m128i_i64[0], L"cV", 2LL)
      || v20 == *((_DWORD *)this + 60)
      && (v32[0] = *((__m128i *)a2 + 1), _mm_srli_si128(v32[0], 8).m128i_u64[0] == 2)
      && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v32[0].m128i_i64[0], L"cV", 2LL) )
    {
      v32[0] = v33;
      ((void (__fastcall *)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *, char *, __m128i *))UtcJsonEtwReader::PushBackPartAHash)(
        this,
        a2,
        (char *)a2 + 16,
        v32);
    }
    else
    {
      v32[0] = v33;
      ((void (__fastcall *)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *, char *, __m128i *))UtcJsonEtwReader::PushBackPartCHash)(
        this,
        a2,
        (char *)a2 + 16,
        v32);
    }
LABEL_36:
    v14 = 0;
    goto LABEL_21;
  }
  v32[0] = *((__m128i *)a2 + 1);
  if ( _mm_srli_si128(v32[0], 8).m128i_u64[0] == 4 )
  {
    v12 = 4LL;
    v13 = (_WORD *)v32[0].m128i_i64[0];
    a3 = (__int64)L"iKey" - v32[0].m128i_i64[0];
    while ( *v13 >= *(_WORD *)((char *)v13 + a3) && *v13 <= *(_WORD *)((char *)v13 + a3) )
    {
      if ( v12 == 1 )
      {
        v32[0] = v33;
        v16 = ((__int64 (__fastcall *)(UtcJsonEtwReader *, __m128i *, const struct JsonEventReaderBase::FieldInfo *, __m128i *))UtcJsonEtwReader::GetStringFieldValue)(
                this,
                &v33,
                a2,
                v32);
        std::wstring::operator=(*((_QWORD *)this + 46), v16);
        std::wstring::_Tidy_deallocate(&v33);
        v14 = 0;
        goto LABEL_21;
      }
      --v12;
      ++v13;
    }
  }
  v14 = 1;
LABEL_21:
  if ( *((_QWORD *)this + 50) && v14 && !*((_DWORD *)this + 80) )
  {
    LOBYTE(a3) = 1;
    v32[0] = v5;
    **((_QWORD **)this + 50) += UtcJsonEtwReader::ComputeHash(this, v32, a3);
  }
  return v14;
}

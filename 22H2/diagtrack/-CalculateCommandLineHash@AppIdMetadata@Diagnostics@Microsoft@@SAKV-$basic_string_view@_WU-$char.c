/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180027240
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002613C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180062BA0 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802344A8 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(__m128i *a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // xmm0_8
  void *v3; // r12
  __int64 v4; // rsi
  __int64 v5; // rcx
  void **v6; // r14
  unsigned __int64 v7; // r9
  void **v8; // rax
  unsigned __int64 v9; // rdx
  void **v10; // rcx
  void **v11; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // r15
  signed __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  __int16 v17; // r10
  void **v18; // rax
  void **v19; // rcx
  unsigned int v20; // edi
  unsigned __int64 v21; // rdx
  const struct std::nothrow_t *v22; // rdx
  _BYTE *v23; // rax
  void **v24; // rax
  void **v25; // rax
  void **v26; // rax
  __m128i Src; // [rsp+20h] [rbp-40h]
  void *v29[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-20h]
  unsigned __int64 v31; // [rsp+48h] [rbp-18h]

  v1 = 0LL;
  v30 = 0LL;
  v31 = 7LL;
  LOWORD(v29[0]) = 0;
  Src = *a1;
  v2 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v2 > 7 )
  {
    v4 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v4 = v2 | 7;
      if ( (v2 | 7) < 0xA )
        v4 = 10LL;
    }
    v5 = 2 * (v4 + 1);
    if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v5 = -1LL;
    v3 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
    v30 = v2;
    v31 = v4;
    memcpy_0(v3, (const void *)Src.m128i_i64[0], 2 * v2);
    *((_WORD *)v3 + v2) = 0;
    v29[0] = v3;
  }
  else
  {
    v30 = v2;
    memmove_0(v29, (const void *)Src.m128i_i64[0], 2 * v2);
    *((_WORD *)v29 + v2) = 0;
    v3 = v29[0];
  }
  v6 = v29;
  v7 = v31;
  if ( v31 >= 8 )
    v6 = (void **)v3;
  v8 = v29;
  if ( v31 >= 8 )
    v8 = (void **)v3;
  v9 = v30;
  v10 = (void **)((char *)v8 + 2 * v30);
  v11 = v29;
  if ( v31 >= 8 )
    v11 = (void **)v3;
  v12 = 0LL;
  v13 = (unsigned __int64)((char *)v10 - (char *)v11 + 1) >> 1;
  if ( v11 > v10 )
    v13 = 0LL;
  if ( v13 )
  {
    v14 = (char *)v6 - (char *)v11;
    do
    {
      *(_WORD *)((char *)v11 + v14) = _o_towlower(*(unsigned __int16 *)v11);
      v11 = (void **)((char *)v11 + 2);
      ++v12;
    }
    while ( v12 != v13 );
    v7 = v31;
    v9 = v30;
    v3 = v29[0];
  }
  if ( v9 > 2 )
  {
    v15 = 2LL;
    v16 = 0LL;
    v17 = 99;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v19 = v29;
    if ( v7 >= 8 )
      v19 = (void **)v3;
    v20 = -2078137563;
    v21 = 2 * v9;
    if ( v21 )
    {
      do
        v20 = 435 * (*((unsigned __int8 *)v19 + v1++) ^ v20);
      while ( v1 < v21 );
    }
    if ( v7 < 8 )
      return v20;
    v22 = (const struct std::nothrow_t *)(2 * v7 + 2);
    v23 = v3;
    if ( (unsigned __int64)v22 < 0x1000
      || (v22 = (const struct std::nothrow_t *)(2 * v7 + 41),
          v3 = (void *)*((_QWORD *)v3 - 1),
          (unsigned __int64)(v23 - (_BYTE *)v3 - 8) <= 0x1F) )
    {
      operator delete(v3, v22);
      return v20;
    }
    _o__invalid_parameter_noinfo_noreturn(v19, v22);
LABEL_36:
    v24 = v29;
    if ( v7 >= 8 )
      v24 = (void **)v3;
    if ( *(_WORD *)((char *)v24 + v16 + 4) == 92 )
    {
      v25 = v29;
      if ( v7 >= 8 )
        v25 = (void **)v3;
      if ( (unsigned __int16)(*(_WORD *)((char *)v25 + v16) - 97) <= 0x19u )
      {
        v26 = v29;
        if ( v7 >= 8 )
          v26 = (void **)v3;
        *(_WORD *)((char *)v26 + v16) = v17;
        v7 = v31;
        v9 = v30;
        v3 = v29[0];
      }
    }
    while ( 1 )
    {
      v16 += 2LL;
      if ( ++v15 >= v9 )
        break;
LABEL_24:
      v18 = v29;
      if ( v7 >= 8 )
        v18 = (void **)v3;
      if ( *(_WORD *)((char *)v18 + v16 + 2) == 58 )
        goto LABEL_36;
    }
  }
}

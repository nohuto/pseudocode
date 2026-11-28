/*
 * XREFs of _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x18005BE14
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x18005E800 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800929A8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800929A8.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4250 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D2570 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180130C28 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(__int64 a1, _OWORD *a2, char a3)
{
  void *v6; // r13
  const wchar_t *v7; // r14
  unsigned __int64 v8; // rbx
  size_t v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rcx
  char *v12; // rdi
  size_t v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // xmm1_8
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // rdx
  unsigned __int64 v18; // rdi
  void **v19; // rbx
  void **v20; // rax
  const struct std::nothrow_t *v21; // rdx
  void *v22; // rcx
  wchar_t *v23; // rdx
  _BYTE *result; // rax
  void *v25; // rdi
  const wchar_t *v26; // rdx
  _QWORD *v27; // rax
  void *v28; // rcx
  void *Src[2]; // [rsp+30h] [rbp-39h] BYREF
  int v30; // [rsp+40h] [rbp-29h]
  __int128 v31; // [rsp+48h] [rbp-21h] BYREF
  __m128i v32; // [rsp+58h] [rbp-11h]
  void *v33[2]; // [rsp+68h] [rbp-1h] BYREF
  __m128i v34; // [rsp+78h] [rbp+Fh]

  v30 = 0;
  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, L",");
  if ( *(_BYTE *)(a1 + 16) )
  {
    v23 = L"s:";
    if ( !a3 )
      v23 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, v23);
  }
  else if ( *(_BYTE *)(a1 + 17) )
  {
    gslp::container_to_bytes<std::wstring_view>(Src, a2);
    PiiHash(*(unsigned int *)(a1 + 20), Src);
    v25 = *(void **)a1;
    std::_Integral_to_string<wchar_t,unsigned __int64>(v33);
    v26 = L"sd:";
    if ( !a3 )
      v26 = L"d:";
    v27 = (_QWORD *)std::operator+<wchar_t>(&v31, v26, v33);
    v28 = (void *)v27[2];
    if ( v27[3] >= 8uLL )
      v27 = (_QWORD *)*v27;
    Src[0] = v27;
    Src[1] = v28;
    Microsoft::Diagnostics::WideStringStream::AppendString(v25);
    std::wstring::_Tidy_deallocate((char **)&v31);
    std::wstring::_Tidy_deallocate((char **)v33);
  }
  else
  {
    v6 = *(void **)a1;
    v7 = L"s:";
    if ( !a3 )
      v7 = L"x:";
    v32.m128i_i64[0] = 0LL;
    v32.m128i_i64[1] = 7LL;
    LOWORD(v31) = 0;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 > 7 )
    {
      v10 = 0x7FFFFFFFFFFFFFFELL;
      if ( v8 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1);
      if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v10 = v8 | 7;
        if ( (v8 | 7) < 0xA )
          v10 = 10LL;
      }
      v11 = 2 * (v10 + 1);
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v11 = -1LL;
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
      v32.m128i_i64[0] = v8;
      v32.m128i_i64[1] = v10;
      v13 = 2 * v8;
      memcpy_0(v12, v7, v13);
      *(_WORD *)&v12[v13] = 0;
      *(_QWORD *)&v31 = v12;
    }
    else
    {
      v32.m128i_i64[0] = v8;
      v9 = 2 * v8;
      memmove_0(&v31, v7, v9);
      *(_WORD *)((char *)&v31 + v9) = 0;
    }
    *(_OWORD *)v33 = v31;
    v34 = v32;
    v32.m128i_i64[0] = 0LL;
    v32.m128i_i64[1] = 7LL;
    LOWORD(v31) = 0;
    v30 = 2;
    *(_OWORD *)Src = *a2;
    v14 = v34.m128i_i64[0];
    v15 = _mm_srli_si128(v34, 8).m128i_u64[0];
    v16 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
    v17 = v16;
    if ( v16 > v15 - v34.m128i_i64[0] )
      goto LABEL_28;
    v18 = v34.m128i_i64[0] + v16;
    v34.m128i_i64[0] += v16;
    v19 = v33;
    if ( v15 >= 8 )
      v19 = (void **)v33[0];
    memmove_0((char *)v19 + 2 * v14, Src[0], 2 * v16);
    *((_WORD *)v19 + v18) = 0;
    while ( 1 )
    {
      v20 = v33;
      if ( v34.m128i_i64[1] >= 8uLL )
        v20 = (void **)v33[0];
      Src[0] = v20;
      Src[1] = (void *)v34.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v6);
      if ( v34.m128i_i64[1] < 8uLL )
        break;
      v21 = (const struct std::nothrow_t *)(2 * v34.m128i_i64[1] + 2);
      v22 = v33[0];
      if ( (unsigned __int64)v21 < 0x1000
        || (v21 = (const struct std::nothrow_t *)(2 * v34.m128i_i64[1] + 41),
            v22 = (void *)*((_QWORD *)v33[0] - 1),
            (unsigned __int64)((char *)v33[0] - (char *)v22 - 8) <= 0x1F) )
      {
        operator delete(v22, v21);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v22, v21);
LABEL_28:
      std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        v33,
        v17);
    }
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}

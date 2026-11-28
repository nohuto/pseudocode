/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x18020B94C
 * Callers:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B838 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  _QWORD *v5; // rbx
  char *v6; // r13
  __int64 v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v10; // r14
  size_t v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  size_t v14; // rdx
  size_t v15; // rcx
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  size_t v19; // r8
  void *v20; // rcx
  _QWORD *v21; // rdi

  v7 = Src[2];
  v8 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
    std::wstring::_Xlen();
  v10 = Src[3];
  v11 = v7 + a2;
  v12 = (v7 + a2) | 7;
  if ( v12 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v13 = v10 >> 1;
    if ( v10 <= 0x7FFFFFFFFFFFFFFELL - (v10 >> 1) )
    {
      v8 = v12;
      if ( v12 < v13 + v10 )
        v8 = v13 + v10;
    }
  }
  v14 = 2 * (v8 + 1);
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v14 = -1LL;
  if ( v14 < 0x1000 )
  {
    if ( v14 )
      v5 = operator new(v14);
    else
      v5 = 0LL;
  }
  else
  {
    v15 = v14 + 39;
    if ( v14 + 39 < v14 )
      v15 = -1LL;
    v16 = operator new(v15);
    if ( !v16 )
    {
LABEL_21:
      _o__invalid_parameter_noinfo_noreturn(v18, v17);
      __debugbreak();
      goto LABEL_22;
    }
    v5 = (_QWORD *)(((unsigned __int64)v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v5 - 1) = v16;
  }
  v19 = 2 * v7;
  v7 += a5;
  Src[2] = v11;
  Src[3] = v8;
  v6 = (char *)v5 + v19;
  v20 = v5;
  v11 = 2 * a5;
  if ( v10 < 8 )
  {
LABEL_22:
    memcpy_0(v20, Src, v19);
    memcpy_0(v6, a4, v11);
    *((_WORD *)v5 + v7) = 0;
    goto LABEL_23;
  }
  v21 = (_QWORD *)*Src;
  memcpy_0(v5, (const void *)*Src, v19);
  memcpy_0(v6, a4, v11);
  *((_WORD *)v5 + v7) = 0;
  if ( 2 * v10 + 2 >= 0x1000 )
  {
    v18 = *(v21 - 1);
    v17 = 2 * v10 + 41;
    if ( (unsigned __int64)v21 - v18 - 8 <= 0x1F )
    {
      v21 = (_QWORD *)*(v21 - 1);
      goto LABEL_20;
    }
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v21);
LABEL_23:
  *Src = v5;
  return Src;
}

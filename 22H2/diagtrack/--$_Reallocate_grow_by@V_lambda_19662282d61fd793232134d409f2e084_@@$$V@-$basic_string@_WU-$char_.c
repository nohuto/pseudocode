/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x18005E850
 * Callers:
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18005D8D0 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005DA28 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18005DDE0 (--$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(
        void **Src,
        unsigned __int64 a2)
{
  void *v2; // r14
  __int64 v3; // rdi
  unsigned __int64 v5; // rbp
  char *v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rsi
  size_t v11; // r8
  void *v13; // rdi
  const struct std::nothrow_t *v14; // rdx
  size_t v15; // rcx
  void *v16; // rax
  const struct std::nothrow_t *v17; // rdx
  void *v18; // rcx

  v2 = Src[2];
  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v2 < a2 )
LABEL_24:
    std::_Xlength_error("string too long");
  v5 = (unsigned __int64)Src[3];
  v6 = (char *)v2 + a2;
  v7 = ((unsigned __int64)v2 + a2) | 7;
  if ( v7 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v8 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
    {
      v3 = v8 + v5;
      if ( v7 >= v8 + v5 )
        v3 = v7;
    }
  }
  v9 = 2 * (v3 + 1);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
  {
    v9 = -1LL;
  }
  else if ( v9 < 0x1000 )
  {
    if ( v9 )
      v10 = operator new(2 * (v3 + 1));
    else
      v10 = 0LL;
    goto LABEL_10;
  }
  v15 = v9 + 39;
  if ( v9 + 39 < v9 )
    v15 = -1LL;
  v16 = operator new(v15);
  if ( !v16 )
  {
LABEL_23:
    _o__invalid_parameter_noinfo_noreturn(v18, v17);
    __debugbreak();
    goto LABEL_24;
  }
  v10 = (_QWORD *)(((unsigned __int64)v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v10 - 1) = v16;
LABEL_10:
  Src[2] = v6;
  v11 = 2LL * (_QWORD)v2 + 2;
  Src[3] = (void *)v3;
  if ( v5 >= 8 )
  {
    v13 = *Src;
    memcpy_0(v10, *Src, v11);
    v14 = (const struct std::nothrow_t *)(2 * v5 + 2);
    if ( (unsigned __int64)v14 < 0x1000 )
    {
      operator delete(v13, v14);
      goto LABEL_12;
    }
    v18 = (void *)*((_QWORD *)v13 - 1);
    v17 = (const struct std::nothrow_t *)(2 * v5 + 41);
    if ( (unsigned __int64)((_BYTE *)v13 - (_BYTE *)v18 - 8) <= 0x1F )
    {
      operator delete(v18, v17);
      goto LABEL_12;
    }
    goto LABEL_23;
  }
  memcpy_0(v10, Src, v11);
LABEL_12:
  *Src = v10;
  return Src;
}

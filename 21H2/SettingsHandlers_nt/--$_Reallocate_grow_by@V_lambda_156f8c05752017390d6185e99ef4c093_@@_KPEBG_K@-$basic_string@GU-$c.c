/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z @ 0x180037F7C
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18003423C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  void *v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rsi
  const void *v14; // rdx
  size_t v15; // r14
  size_t v16; // r8
  void *v17; // rcx
  char *v18; // r15
  void *v19; // rbx
  __int64 v20; // rcx
  void **result; // rax

  v6 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::wstring::_Xlen();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v6 + a2;
  v11 = ((unsigned __int64)v6 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = v11;
      if ( v11 < v12 + v9 )
        v7 = v12 + v9;
    }
  }
  v13 = std::allocator<unsigned short>::allocate(v11, v7 + 1);
  v14 = Srca;
  v15 = 2LL * (_QWORD)v6 + 2;
  Src[2] = v10;
  Src[3] = (void *)v7;
  v16 = 2 * a6;
  v17 = v13;
  v18 = (char *)v13 + 2 * a6;
  if ( v9 < 8 )
    goto LABEL_12;
  v19 = *Src;
  memcpy_0(v13, Srca, v16);
  memcpy_0(v18, v19, v15);
  if ( 2 * v9 + 2 >= 0x1000 )
  {
    v20 = *((_QWORD *)v19 - 1);
    if ( (unsigned __int64)v19 - v20 - 8 <= 0x1F )
    {
      v19 = (void *)*((_QWORD *)v19 - 1);
      goto LABEL_10;
    }
    _o__invalid_parameter_noinfo_noreturn(v20, 2 * v9 + 41);
    __debugbreak();
LABEL_12:
    memcpy_0(v17, v14, v16);
    memcpy_0(v18, Src, v15);
    goto LABEL_13;
  }
LABEL_10:
  operator delete(v19);
LABEL_13:
  result = Src;
  *Src = v13;
  return result;
}

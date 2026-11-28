/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W2@Z @ 0x180092CE8
 * Callers:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180092C00 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180092DF0 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180158618 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_967c2ed818824c5314a20ec3af46b793_,unsigned __int64,wchar_t const *,unsigned __int64>(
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
  char *v13; // rsi
  size_t v14; // r14
  size_t v15; // r8
  char *v16; // r15
  void *v17; // rbx
  void **result; // rax

  v6 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::string::_Xlen(Src);
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v6 + a2;
  v11 = ((unsigned __int64)v6 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v7 = v11;
    }
  }
  v13 = (char *)std::allocator<wchar_t>::allocate(v11, v7 + 1);
  v14 = 2LL * (_QWORD)v6 + 2;
  Src[2] = v10;
  Src[3] = (void *)v7;
  v15 = 2 * a6;
  v16 = &v13[2 * a6];
  if ( v9 < 8 )
  {
    memcpy_0(v13, Srca, v15);
    memcpy_0(v16, Src, v14);
  }
  else
  {
    v17 = *Src;
    memcpy_0(v13, Srca, v15);
    memcpy_0(v16, v17, v14);
    std::_Deallocate<16,0>((char *)v17, (const struct std::nothrow_t *)(2 * v9 + 2));
  }
  result = Src;
  *Src = v13;
  return result;
}

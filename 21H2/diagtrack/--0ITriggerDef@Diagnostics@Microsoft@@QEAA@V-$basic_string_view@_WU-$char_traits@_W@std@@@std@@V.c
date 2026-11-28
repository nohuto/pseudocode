/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180063C20
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063114 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180065488 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180229B94 (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __m128i *a2, char a3)
{
  __m128i v3; // xmm0
  __int64 v4; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // xmm0_8
  char *v9; // r12
  __int64 result; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  _WORD *v14; // rax
  _WORD *v15; // r12
  const void *Src; // [rsp+20h] [rbp-38h]

  v3 = *a2;
  v4 = a1 + 16;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  Src = (const void *)v3.m128i_i64[0];
  *(_WORD *)(a1 + 16) = 0;
  v7 = *(_QWORD *)(a1 + 40);
  v8 = _mm_srli_si128(v3, 8).m128i_u64[0];
  if ( v8 > v7 )
  {
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( v8 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(a1);
    if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v12 = v7 >> 1;
      if ( v7 <= 0x7FFFFFFFFFFFFFFELL - (v7 >> 1) )
      {
        v11 = v12 + v7;
        if ( (v8 | 7) >= v12 + v7 )
          v11 = v8 | 7;
      }
    }
    v13 = 2 * (v11 + 1);
    if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v13 = -1LL;
    v14 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
    *(_QWORD *)(v4 + 24) = v11;
    v15 = v14;
    *(_QWORD *)(v4 + 16) = v8;
    memcpy_0(v14, Src, 2 * v8);
    v15[v8] = 0;
    if ( v7 >= 8 )
      std::_Deallocate<16,0>(*(char **)v4, (const struct std::nothrow_t *)(2 * v7 + 2));
    *(_QWORD *)v4 = v15;
  }
  else
  {
    v9 = (char *)(a1 + 16);
    if ( v7 >= 8 )
      v9 = *(char **)v4;
    *(_QWORD *)(a1 + 32) = v8;
    memmove_0(v9, Src, 2 * v8);
    *(_WORD *)&v9[2 * v8] = 0;
  }
  result = a1;
  *(_BYTE *)(a1 + 48) = a3;
  return result;
}

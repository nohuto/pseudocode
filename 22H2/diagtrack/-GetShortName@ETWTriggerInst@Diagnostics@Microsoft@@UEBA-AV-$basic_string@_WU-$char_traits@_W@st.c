/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801023D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBE10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180158618 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r14
  __int16 v3; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __m128i *FullyQualifiedName; // rax
  __m128i v13; // xmm0
  unsigned __int64 v14; // xmm0_8
  void *v15; // rbp
  const void *v16; // rdx
  __int64 v18; // rbx
  unsigned __int64 v19; // rdx
  size_t v20; // rcx
  _QWORD *v21; // rax
  const void *v22; // rdx
  _QWORD *v23; // rbp
  void *Src[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = (unsigned __int64)a1;
  v6 = a1[121] + 1LL;
  if ( v6 > *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a1 + 56LL))(a1) + 32) )
  {
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v5, v25);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 56LL))(v5);
    v8 = *(_QWORD *)(v7 + 32);
    v9 = (_QWORD *)(v7 + 16);
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    if ( v8 < v6 )
    {
      std::_Xout_of_range("invalid string_view position");
      __debugbreak();
      goto LABEL_14;
    }
    v10 = v8 - v6;
    Src[0] = (char *)v9 + 2 * v6;
    v11 = -1LL;
    FullyQualifiedName = (__m128i *)Src;
    if ( v10 != -1 )
      v11 = v10;
    Src[1] = (void *)v11;
  }
  v13 = *FullyQualifiedName;
  v3 = 0;
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(__m128i *)Src = v13;
  *(_WORD *)a2 = 0;
  v5 = a2[3];
  v14 = _mm_srli_si128(v13, 8).m128i_u64[0];
  v2 = v14;
  if ( v14 <= v5 )
  {
    v15 = a2;
    if ( v5 >= 8 )
      v15 = (void *)*a2;
    v16 = Src[0];
    a2[2] = v14;
    memmove_0(v15, v16, 2 * v14);
    *((_WORD *)v15 + v14) = 0;
    return a2;
  }
LABEL_14:
  v18 = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen(v11);
  if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v19 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
    {
      v18 = v19 + v5;
      if ( (v2 | 7) >= v19 + v5 )
        v18 = v2 | 7;
    }
  }
  v20 = 2 * (v18 + 1);
  if ( (unsigned __int64)(v18 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v20 = -1LL;
  v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(v20);
  v22 = Src[0];
  a2[3] = v18;
  v23 = v21;
  a2[2] = v2;
  memcpy_0(v21, v22, 2 * v2);
  *((_WORD *)v23 + v2) = v3;
  if ( v5 >= 8 )
    std::_Deallocate<16,0>((char *)*a2, (const struct std::nothrow_t *)(2 * v5 + 2));
  *a2 = v23;
  return a2;
}

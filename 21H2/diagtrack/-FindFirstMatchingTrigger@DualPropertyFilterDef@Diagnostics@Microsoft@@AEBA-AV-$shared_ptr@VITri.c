/*
 * XREFs of ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18004ACB4
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180049B10 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __m128i *a4,
        char a5)
{
  _QWORD *v5; // r14
  _QWORD *v9; // r8
  __int64 *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r9
  int v15; // edx
  char *v16; // rcx
  bool v17; // sf
  _QWORD *v18; // rax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // r11
  bool v24; // sf
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v28; // rdi
  __int64 v29; // rsi
  volatile signed __int32 *v30; // rcx
  __m128i v31; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v32; // [rsp+30h] [rbp-10h]

  v5 = (_QWORD *)*a3;
  v9 = v5;
  v10 = (__int64 *)v5[1];
  if ( !*((_BYTE *)v10 + 25) )
  {
    v31 = *a4;
    do
    {
      v11 = v10 + 4;
      v12 = v10[6];
      if ( (unsigned __int64)v10[7] >= 8 )
        v11 = (_QWORD *)*v11;
      v13 = v31.m128i_i64[0];
      v14 = v10[6];
      if ( v31.m128i_i64[1] < v12 )
        v14 = v31.m128i_i64[1];
      v15 = 0;
      if ( v14 )
      {
        v16 = (char *)v11 - v31.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)&v16[v13] < *(_WORD *)v13 )
          {
            v15 = -1;
            goto LABEL_14;
          }
          if ( *(_WORD *)&v16[v13] > *(_WORD *)v13 )
            break;
          if ( v14 == 1 )
            goto LABEL_14;
          --v14;
          v13 += 2LL;
        }
        v15 = 1;
      }
LABEL_14:
      v17 = v15 < 0;
      if ( !v15 )
      {
        if ( v12 > v31.m128i_i64[1] )
          goto LABEL_16;
        if ( v12 < v31.m128i_i64[1] )
        {
LABEL_42:
          v10 = (__int64 *)v10[2];
          continue;
        }
        v17 = 0;
      }
      if ( v17 )
        goto LABEL_42;
LABEL_16:
      v9 = v10;
      v10 = (__int64 *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  if ( v9 == v5 )
    goto LABEL_43;
  v18 = v9 + 4;
  v19 = v9[6];
  if ( v9[7] >= 8uLL )
    v18 = (_QWORD *)*v18;
  v31 = *a4;
  v20 = _mm_srli_si128(v31, 8).m128i_u64[0];
  v21 = v20;
  if ( v19 < v20 )
    v21 = v19;
  v22 = 0;
  if ( v21 )
  {
    v23 = v31.m128i_i64[0] - (_QWORD)v18;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v18 + v23) < *(_WORD *)v18 )
      {
        v22 = -1;
        goto LABEL_30;
      }
      if ( *(_WORD *)((char *)v18 + v23) > *(_WORD *)v18 )
        break;
      if ( v21 == 1 )
        goto LABEL_30;
      --v21;
      v18 = (_QWORD *)((char *)v18 + 2);
    }
    v22 = 1;
  }
LABEL_30:
  v24 = v22 < 0;
  if ( v22 )
  {
LABEL_31:
    if ( !v24 )
      goto LABEL_32;
    goto LABEL_43;
  }
  if ( v20 <= v19 )
  {
    if ( v20 >= v19 )
    {
      v24 = 0;
      goto LABEL_31;
    }
LABEL_43:
    v9 = v5;
  }
LABEL_32:
  if ( v9 == v5 )
  {
LABEL_38:
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  if ( *(_BYTE *)(a1 + 57) != *(_BYTE *)(a1 + 201) || (v25 = v9[8], !((v9[9] - v25) / 24)) )
  {
    v28 = v9[8];
    v29 = v9[9];
    while ( v28 != v29 )
    {
      v31.m128i_i8[0] = *(_BYTE *)v28;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v31.m128i_i64[1],
        (_QWORD *)(v28 + 8));
      v30 = (volatile signed __int32 *)v32;
      if ( v31.m128i_i8[0] == a5 )
      {
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 2);
          v30 = (volatile signed __int32 *)v32;
        }
        *a2 = v31.m128i_i64[1];
        a2[1] = v30;
        if ( v30 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v30);
        return a2;
      }
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
      v28 += 24LL;
    }
    goto LABEL_38;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v26 = *(_QWORD *)(v25 + 16);
  if ( v26 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
    v26 = *(_QWORD *)(v25 + 16);
  }
  *a2 = *(_QWORD *)(v25 + 8);
  a2[1] = v26;
  return a2;
}

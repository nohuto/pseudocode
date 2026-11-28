/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x1800F678C
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180015D40 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800159C0 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180017A80 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180028AE0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800E337C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18011CD88 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        char a5)
{
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rax
  unsigned int i; // r8d
  __int64 v12; // r9
  char v13; // r10
  int v14; // r11d
  unsigned __int16 *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned __int16 v18; // di
  __int64 v19; // r13
  __int64 v20; // rbx
  unsigned __int64 v21; // rdi
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // r9
  int v28; // edi
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  char v31; // al
  unsigned int *v32; // rax
  __int64 v33; // rdx
  unsigned __int64 Unchecked; // rax
  char v35; // cl
  __int16 v36; // r9
  char v37; // r11
  int v38; // eax
  unsigned __int64 v39; // rax
  __int64 v40; // r14
  unsigned int *v41; // r8
  unsigned int *v42; // r8
  double v43; // xmm0_8
  unsigned __int64 v44; // rcx
  double v45; // xmm0_8
  unsigned __int64 v46; // rcx
  __m128i pExceptionObject; // [rsp+20h] [rbp-50h] BYREF
  __int128 v48; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v50; // [rsp+B0h] [rbp+40h]
  int v51; // [rsp+B8h] [rbp+48h]

  pExceptionObject = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_40;
  v8 = *a1;
  if ( *(_BYTE *)(v8 + 4 * v7 + 7) < 0xFEu )
    goto LABEL_40;
  v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
  v10 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_40;
  for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *(_DWORD *)(v8 + 4LL * i) )
  {
    v12 = i;
    v13 = *(_BYTE *)(v8 + 4LL * i + 7);
    if ( v13 == -3 )
      goto LABEL_15;
    v14 = *(_DWORD *)(v8 + 4LL * i + 4);
    v15 = (unsigned __int16 *)(v8 + 12 + 4LL * i);
    if ( (v14 & 0xFFFFFF) != pExceptionObject.m128i_i64[1] )
      goto LABEL_15;
    v16 = pExceptionObject.m128i_i64[1];
    if ( !pExceptionObject.m128i_i64[1] )
      break;
    v17 = pExceptionObject.m128i_i64[0] - (_QWORD)v15;
    while ( 1 )
    {
      v18 = *(unsigned __int16 *)((char *)v15 + v17);
      if ( *v15 < v18 || *v15 > v18 )
        break;
      if ( v16 == 1 )
        goto LABEL_17;
      --v16;
      ++v15;
    }
LABEL_15:
    if ( i == v9 )
      goto LABEL_40;
  }
LABEL_17:
  if ( i )
  {
    if ( v13 != -1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v42 = (unsigned int *)(v8 + 4LL * (i + ((2 * (v14 & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v33 = *v42;
      v42 = (unsigned int *)(v8 + 4 * v33);
    }
    while ( *((_BYTE *)v42 + 7) == 0xFD );
    v41 = (unsigned int *)(v8 + 4LL * *(unsigned int *)(v8 + 4 * v12 + 8));
    do
    {
      v40 = *v41;
      v41 = (unsigned int *)(v8 + 4 * v40);
    }
    while ( *((_BYTE *)v41 + 7) == 0xFD );
    while ( 2 )
    {
      if ( (_DWORD)v33 == (_DWORD)v40 )
        return;
      v19 = (unsigned int)v33;
      pExceptionObject = *(__m128i *)&off_1802DC388;
      v20 = v8 + 4LL * (unsigned int)v33;
      v21 = *(_DWORD *)(v20 + 4) & 0xFFFFFF;
      v22 = v21;
      if ( v21 > 2 )
        v22 = 2LL;
      v23 = _o__wcsnicmp(v20 + 12, L"ty", v22);
      v24 = 0LL;
      if ( !v23 && (_DWORD)v21 == pExceptionObject.m128i_i32[2] )
      {
        if ( *(unsigned __int8 *)(v20 + 7) == 246 )
        {
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v20);
          goto LABEL_45;
        }
        if ( *(unsigned __int8 *)(v20 + 7) == 247 )
        {
          Unchecked = JsonImplementType<__int64>::GetUnchecked(v20);
          if ( Unchecked >= 0x8000000000000000uLL )
            goto LABEL_66;
LABEL_45:
          if ( Unchecked >= 0x10000 )
            goto LABEL_66;
          v35 = v24;
        }
        else
        {
          if ( *(unsigned __int8 *)(v20 + 7) == 248 )
          {
            v43 = JsonImplementType<double>::GetUnchecked(v20);
            if ( v43 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && v43 < 1.844674407370955e19 )
            {
              v44 = 0LL;
              if ( v43 >= 9.223372036854776e18 )
              {
                v43 = v43 - 9.223372036854776e18;
                if ( v43 < 9.223372036854776e18 )
                  v44 = 0x8000000000000000uLL;
              }
              Unchecked = v44 + (unsigned int)(int)v43;
              goto LABEL_45;
            }
          }
LABEL_66:
          LOWORD(Unchecked) = v24;
          v35 = 1;
        }
        if ( v35 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x27D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
        pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                         &v48,
                                         (unsigned __int16)Unchecked,
                                         0LL,
                                         v24);
        if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
        {
          LOBYTE(v50) = v37;
          HIWORD(v50) = word_1802F23B0[pExceptionObject.m128i_i64[1]];
          v38 = v50;
        }
        else
        {
          LOBYTE(v51) = v36;
          HIWORD(v51) = v36;
          v38 = v51;
        }
        if ( !(_BYTE)v38 )
        {
          std::logic_error::logic_error(
            (std::logic_error *)&pExceptionObject,
            "ScenarioDbObjectType::_from_integral: invalid argument");
          throw (std::runtime_error *)&pExceptionObject;
        }
        *(_WORD *)a3 = HIWORD(v38);
LABEL_37:
        v8 = *a1;
        v32 = (unsigned int *)(*a1 + 4 * v19);
        do
        {
          v33 = *v32;
          v32 = (unsigned int *)(v8 + 4 * v33);
        }
        while ( *((_BYTE *)v32 + 7) == 0xFD );
        continue;
      }
      break;
    }
    v25 = v21;
    if ( v21 > 1 )
      v25 = 1LL;
    pExceptionObject = *(__m128i *)&off_1802DC398;
    v26 = _o__wcsnicmp(v20 + 12, L"h", v25);
    v27 = 0LL;
    if ( v26 )
      v28 = v26;
    else
      v28 = v21 - pExceptionObject.m128i_i32[2];
    if ( v28 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52500LL);
      __debugbreak();
    }
    if ( *(unsigned __int8 *)(v20 + 7) == 246 )
    {
      v29 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v20 + 8) )
      {
        case 1:
          v30 = *(unsigned __int8 *)(v20 + 4 * v29);
          break;
        case 2:
          v30 = *(unsigned __int16 *)(v20 + 4 * v29);
          break;
        case 4:
          v30 = *(unsigned int *)(v20 + 4 * v29);
          break;
        case 8:
          v30 = *(_QWORD *)(v20 + 4 * v29);
          break;
        default:
          v30 = 0LL;
          break;
      }
      goto LABEL_34;
    }
    if ( *(unsigned __int8 *)(v20 + 7) == 247 )
    {
      v39 = JsonImplementType<__int64>::GetUnchecked(v20);
      *(_QWORD *)(a3 + 8) = v39;
      if ( v39 >= 0x8000000000000000uLL )
        goto LABEL_63;
LABEL_35:
      v31 = v27;
    }
    else
    {
      if ( *(unsigned __int8 *)(v20 + 7) == 248 )
      {
        v45 = JsonImplementType<double>::GetUnchecked(v20);
        if ( v45 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
          && v45 < 1.844674407370955e19 )
        {
          v46 = 0LL;
          if ( v45 >= 9.223372036854776e18 )
          {
            v45 = v45 - 9.223372036854776e18;
            if ( v45 < 9.223372036854776e18 )
              v46 = 0x8000000000000000uLL;
          }
          v30 = v46 + (unsigned int)(int)v45;
LABEL_34:
          *(_QWORD *)(a3 + 8) = v30;
          goto LABEL_35;
        }
      }
LABEL_63:
      *(_QWORD *)(a3 + 8) = v27;
      v31 = 1;
    }
    if ( v31 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x282,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    goto LABEL_37;
  }
LABEL_40:
  if ( !a5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x26F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    JUMPOUT(0x1800F6CC0LL);
  }
}

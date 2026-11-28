/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180235B00
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C170 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003E494 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800DB834 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180037270 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003C110 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BF@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BF@$$CB_W@Z @ 0x18003DE44 (--$-8_WU-$char_traits@_W@utl@@AEAY0BF@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18003DE90 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x18003E020 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180233770 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(UtcJsonEtwReader *this, __m128i *a2)
{
  unsigned __int32 v4; // r8d
  unsigned __int64 v5; // rcx
  __m128i *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  bool v12; // cc
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rdx
  bool v18; // cc
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // r9
  __int64 v21; // rax
  bool v22; // cc
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // dx
  __int64 v25; // rdx
  const wchar_t *v26; // rax
  bool v27; // cc
  wchar_t v28; // cx
  const unsigned __int8 *v29; // rax
  unsigned int v30; // ecx
  char **v31; // rcx
  __int128 v32; // xmm0
  __m128i v33; // xmm0
  int v34; // ecx
  __int128 v35; // xmm0
  const wchar_t *v36; // rax
  __int64 v37; // xmm1_8
  __m128i v38; // xmm0
  const unsigned __int8 *v39; // rax
  const unsigned __int8 *v40; // rax
  __int64 v41; // rax
  char **v42; // rcx
  char **v43; // rcx
  char **v44; // rcx
  char **v45; // rcx
  char **v46; // rcx
  char **v47; // rcx
  char **v48; // rcx
  char **v49; // rcx
  char **v50; // rcx
  unsigned __int32 v51; // ecx
  __int64 v52[2]; // [rsp+40h] [rbp-9h] BYREF
  int v53[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v54; // [rsp+60h] [rbp+17h] BYREF
  __int128 v55; // [rsp+70h] [rbp+27h]
  __m128i v56; // [rsp+80h] [rbp+37h]
  __int64 v57; // [rsp+90h] [rbp+47h]

  v4 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) += ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  *((_DWORD *)this + 77) += v4 & 1;
  if ( a2[2].m128i_i16[6] == 6 )
  {
    if ( (v5 = a2[1].m128i_u64[1], v6 = a2 + 1, v5 > 6)
      && *(_QWORD *)(v6->m128i_i64[0] + 2 * v5 - 12) == 0x75006F0043002ELL
      && *(_DWORD *)(v6->m128i_i64[0] + 2 * v5 - 4) == 7602286
      || v5 > 7
      && (v7 = v6->m128i_i64[0], *(_QWORD *)(v6->m128i_i64[0] + 2 * v5 - 14) == 0x6E0065004C002ELL)
      && *(_DWORD *)(v7 + 2 * v5 - 6) == 7602279
      && *(_WORD *)(v7 + 2 * v5 - 2) == 104 )
    {
      v8 = *((unsigned int *)this + 15);
      v9 = *((_QWORD *)this + 8);
      if ( (unsigned int)v8 >= 2 )
      {
        *((_QWORD *)this + 8) = v9 + 2;
        *((_DWORD *)this + 15) = v8 - 2;
      }
      else
      {
        *((_QWORD *)this + 7) = 13LL;
        *((_QWORD *)this + 8) = v9 + v8;
        JsonEventReaderBase::OnError(
          (__int64)this,
          (_DWORD)a2,
          (_DWORD)v6,
          (unsigned int)L"[ERROR:ConsumePayload(%u)]",
          2);
      }
      goto LABEL_106;
    }
  }
  if ( a2->m128i_i32[2] != *((_DWORD *)this + 52) )
    goto LABEL_105;
  *(__m128i *)v52 = a2[1];
  if ( _mm_srli_si128(*(__m128i *)v52, 8).m128i_u64[0] == 9 )
  {
    v10 = 9LL;
    v11 = v52[0];
    if ( *(_WORD *)v52[0] >= 0x5Fu )
    {
      v12 = *(_WORD *)v52[0] <= 0x5Fu;
      while ( v12 )
      {
        if ( v10 == 1 )
        {
          v30 = *((_DWORD *)this + 76);
          ++*((_DWORD *)this + 78);
          *((_DWORD *)this + 9) += (v30 >> 25) & 1;
          *((_DWORD *)this + 77) += (v30 >> 26) & 1;
          if ( *((_BYTE *)this + 324) && byte_180392F61 )
          {
            if ( !*((_DWORD *)this + 60) )
            {
              v31 = (char **)*((_QWORD *)this + 5);
              v52[0] = (__int64)L"mscv";
              v52[1] = 4LL;
              JsonBuilder::AddValue(v31, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
              *(_OWORD *)((char *)this + 232) = *(_OWORD *)v53;
            }
            v32 = *(_OWORD *)((char *)this + 232);
          }
          else
          {
            v32 = *(_OWORD *)((char *)this + 104);
          }
          v52[0] = (__int64)L"cV";
          v54 = v32;
          v52[1] = 2LL;
          v33 = a2[2];
          v55 = *(_OWORD *)v52;
          v57 = a2[3].m128i_i64[0];
          v56 = v33;
          JsonEventReaderBase::VisitScalar((const char **)this, (const struct JsonEventReaderBase::FieldInfo *)&v54);
          v34 = *((_DWORD *)this + 76) >> 26;
          *((_DWORD *)this + 9) -= (*((_DWORD *)this + 76) >> 25) & 1;
          *((_DWORD *)this + 77) -= v34 & 1;
          --*((_DWORD *)this + 78);
          goto LABEL_106;
        }
        v13 = *(_WORD *)(v11 + 2);
        v11 += 2LL;
        --v10;
        v14 = *(wchar_t *)((char *)L"__TlgCV__" + v11 - v52[0]);
        v12 = v13 <= v14;
        if ( v13 < v14 )
          break;
      }
    }
  }
  v15 = 10LL;
  *(__m128i *)v53 = a2[1];
  if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 10 )
  {
    v16 = *(_QWORD *)v53;
    v17 = 10LL;
    if ( **(_WORD **)v53 >= 0x50u )
    {
      v18 = **(_WORD **)v53 <= 0x50u;
      while ( v18 )
      {
        if ( v17 == 1 )
        {
          v35 = *(_OWORD *)((char *)this + 104);
          v36 = L"iKey";
          goto LABEL_51;
        }
        v19 = *(_WORD *)(v16 + 2);
        v16 += 2LL;
        --v17;
        v20 = *(wchar_t *)((char *)L"PartA_iKey" + v16 - *(_QWORD *)v53);
        v18 = v19 <= v20;
        if ( v19 < v20 )
          break;
      }
    }
  }
  *(__m128i *)v53 = a2[1];
  if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 10 )
  {
    v21 = *(_QWORD *)v53;
    if ( **(_WORD **)v53 >= 0x50u )
    {
      v22 = **(_WORD **)v53 <= 0x50u;
      while ( v22 )
      {
        if ( v15 == 1 )
        {
          v35 = *(_OWORD *)((char *)this + 136);
          v36 = L"cpId";
          goto LABEL_51;
        }
        v23 = *(_WORD *)(v21 + 2);
        v21 += 2LL;
        --v15;
        v24 = *(wchar_t *)((char *)L"PartA_cpId" + v21 - *(_QWORD *)v53);
        v22 = v23 <= v24;
        if ( v23 < v24 )
          break;
      }
    }
  }
  if ( a2[2].m128i_i16[6] == 10 )
  {
    *(__m128i *)v53 = a2[1];
    if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 14 )
    {
      v25 = 14LL;
      v26 = L"PartA_PrivTags";
      if ( **(_WORD **)v53 >= 0x50u )
      {
        v27 = **(_WORD **)v53 <= 0x50u;
        while ( v27 )
        {
          if ( v25 == 1 )
          {
            v39 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)a2, 8u);
            if ( v39 )
              *((_QWORD *)this + 47) |= *(_QWORD *)v39;
            goto LABEL_106;
          }
          v28 = *(const wchar_t *)((char *)v26++ + *(_QWORD *)v53 - (_QWORD)L"PartA_PrivTags" + 2);
          --v25;
          v27 = v28 <= *v26;
          if ( v28 < *v26 )
            break;
        }
      }
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    goto LABEL_63;
  *(__m128i *)v53 = a2[1];
  if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 25
    && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(*(__int64 *)v53, L"PartA_PrivacyDataCategory", 25LL) )
  {
    v29 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)a2, 2u);
    if ( v29 )
      *((_WORD *)this + 192) = *(_WORD *)v29;
    goto LABEL_106;
  }
  *(__m128i *)v53 = a2[1];
  if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] != 20
    || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(*(__int64 *)v53, L"PartA_PrivacyProduct", 20LL) )
  {
LABEL_63:
    if ( a2[1].m128i_i64[1] > 9uLL )
    {
      v41 = a2[1].m128i_i64[0];
      if ( *(_QWORD *)v41 == 0x74007200610050LL
        && *(_QWORD *)(v41 + 8) == 0x780045005F0041LL
        && *(_WORD *)(v41 + 16) == 116 )
      {
        *(__m128i *)v53 = a2[1];
        if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 18
          && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(*(__int64 *)v53, L"PartA_Ext_App_Name", 18LL) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v42 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"app";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v42, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 152);
          v36 = L"name";
LABEL_51:
          *((_QWORD *)&v55 + 1) = 4LL;
LABEL_52:
          ++*((_DWORD *)this + 78);
          v37 = a2[3].m128i_i64[0];
          v54 = v35;
          *(_QWORD *)&v55 = v36;
          v38 = a2[2];
          v57 = v37;
          v56 = v38;
          JsonEventReaderBase::VisitScalar((const char **)this, (const struct JsonEventReaderBase::FieldInfo *)&v54);
          --*((_DWORD *)this + 78);
          goto LABEL_106;
        }
        *(__m128i *)v53 = a2[1];
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
               (__m128i *)v53,
               (__int64)L"PartA_Ext_App_SeqNum") )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v43 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"app";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v43, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 152);
          v36 = L"seqNum";
          *((_QWORD *)&v55 + 1) = 6LL;
          goto LABEL_52;
        }
        *(__m128i *)v53 = a2[1];
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
               (__m128i *)v53,
               (__int64)L"PartA_Ext_App_UserId") )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v44 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"app";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v44, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 152);
          v36 = L"userId";
          *((_QWORD *)&v55 + 1) = 6LL;
          goto LABEL_52;
        }
        *(__m128i *)v53 = a2[1];
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
               (__m128i *)v53,
               (__int64)L"PartA_Ext_App_ExpId") )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v45 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"app";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v45, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 152);
          v36 = L"expId";
          *((_QWORD *)&v55 + 1) = 5LL;
          goto LABEL_52;
        }
        *(__m128i *)v53 = a2[1];
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
               (__m128i *)v53,
               (__int64)L"PartA_Ext_App_Locale")
          && *((_BYTE *)this + 324) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v46 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"app";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v46, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 152);
          v36 = L"locale";
          *((_QWORD *)&v55 + 1) = 6LL;
          goto LABEL_52;
        }
        *(__m128i *)v53 = a2[1];
        if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 22
          && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(*(__int64 *)v53, L"PartA_Ext_Net_Provider", 22LL) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v47 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"net";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v47, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 168);
          v36 = L"provider";
          *((_QWORD *)&v55 + 1) = 8LL;
          goto LABEL_52;
        }
        *(__m128i *)v53 = a2[1];
        if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 18
          && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(*(__int64 *)v53, L"PartA_Ext_Net_Cost", 18LL) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v48 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"net";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v48, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 168);
          v36 = L"cost";
          goto LABEL_51;
        }
        *(__m128i *)v53 = a2[1];
        if ( _mm_srli_si128(*(__m128i *)v53, 8).m128i_u64[0] == 18
          && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(*(__int64 *)v53, L"PartA_Ext_Net_Type", 18LL) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v49 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"net";
            v52[1] = 3LL;
            JsonBuilder::AddValue(v49, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 168);
          v36 = L"type";
          goto LABEL_51;
        }
        *(__m128i *)v53 = a2[1];
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[21],0>(
               (__m128i *)v53,
               (__int64)L"PartA_Ext_Os_Locale") )
        {
          if ( !*((_DWORD *)this + 48) )
          {
            v50 = (char **)*((_QWORD *)this + 5);
            v52[0] = (__int64)L"os";
            v52[1] = 2LL;
            JsonBuilder::AddValue(v50, v53, 0, (__int64)this + 120, (char **)v52, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 184) = *(_OWORD *)v53;
          }
          v35 = *(_OWORD *)((char *)this + 184);
          v36 = L"locale";
          *((_QWORD *)&v55 + 1) = 6LL;
          goto LABEL_52;
        }
      }
    }
LABEL_105:
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar((const char **)this, (const struct JsonEventReaderBase::FieldInfo *)a2);
    goto LABEL_106;
  }
  v40 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)a2, 2u);
  if ( v40 )
    *((_WORD *)this + 193) = *(_WORD *)v40;
LABEL_106:
  v51 = a2[2].m128i_u32[2];
  *((_DWORD *)this + 9) -= (v51 >> 26) & 1;
  *((_DWORD *)this + 77) -= (v51 >> 27) & 1;
}

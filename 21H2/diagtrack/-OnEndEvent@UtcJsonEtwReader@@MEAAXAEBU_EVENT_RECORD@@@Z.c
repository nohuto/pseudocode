/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x180236760
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801064A8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180107360 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(UtcJsonEtwReader *this, const struct _EVENT_RECORD *a2)
{
  char *Src; // rdi
  char *v4; // r9
  char **v5; // rcx
  char **v6; // rcx
  UtcJsonEtwReader *v7; // rcx
  char **v8; // rcx
  char **v9; // rcx
  UtcJsonEtwReader **v10; // rdi
  UtcJsonEtwReader **v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 ***v16; // rax
  __int64 **v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  UtcJsonEtwReader **v20; // rdi
  __int64 ***v21; // rax
  __int64 v22; // rsi
  __int64 **v23; // rcx
  __int64 v24; // rax
  UtcJsonEtwReader *v25; // rcx
  UtcJsonEtwReader **v26; // rax
  __int64 v27; // rdx
  __int64 ***v28; // rax
  __int64 **v29; // rcx
  __int64 v30; // rax
  _QWORD *v31; // rcx
  __int64 v33[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v34; // [rsp+50h] [rbp-10h] BYREF

  Src = (char *)this + 376;
  if ( *((_QWORD *)this + 47) )
  {
    if ( *((_BYTE *)this + 324) )
    {
      v33[0] = (__int64)L"privTags";
      v4 = (char *)this + 216;
      v5 = (char **)*((_QWORD *)this + 5);
      v33[1] = 8LL;
      JsonBuilder::AddValue(v5, &v34, 0, (__int64)v4, (char **)v33, 0xF6u, 8u, Src);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      {
        v6 = (char **)*((_QWORD *)this + 5);
        v33[0] = (__int64)L"dataType";
        v33[1] = 8LL;
        JsonBuilder::AddValue(v6, &v34, 0, (__int64)this + 248, (char **)v33, 0xF6u, 8u, Src);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    if ( *((_WORD *)this + 192) )
    {
      v33[0] = (__int64)L"dataCategory";
      v8 = (char **)*((_QWORD *)this + 5);
      v33[1] = 12LL;
      JsonBuilder::AddValue(v8, &v34, 0, (__int64)this + 248, (char **)v33, 0xF6u, 2u, (char *)this + 384);
    }
    if ( *((_WORD *)this + 193) )
    {
      v33[0] = (__int64)L"product";
      v9 = (char **)*((_QWORD *)this + 5);
      v33[1] = 7LL;
      JsonBuilder::AddValue(v9, &v34, 0, (__int64)this + 248, (char **)v33, 0xF6u, 2u, (char *)this + 386);
    }
  }
  if ( *((_QWORD *)this + 37) )
  {
    v10 = (UtcJsonEtwReader **)*((_QWORD *)this + 33);
    v11 = 0LL;
    v12 = *((_QWORD *)this + 37);
    v13 = *((_QWORD *)this + 36);
    if ( v10 )
    {
      v7 = *v10;
      if ( *v10 )
        v11 = *(UtcJsonEtwReader ***)v7;
    }
    v14 = v13 + v12 - 1;
    if ( v11 && (v7 = *v11) != 0LL && *(_QWORD *)v7 )
      v15 = **(_QWORD **)v7;
    else
      v15 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           v7,
           (__int64 **)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8 * (v14 & (*(_QWORD *)(v15 + 16) - 1LL))) + 16LL)) )
    {
      v16 = 0LL;
      if ( v10 && *v10 )
        v16 = *(__int64 ****)*v10;
      if ( v16 && (v17 = *v16) != 0LL && *v17 )
        v18 = **v17;
      else
        v18 = 0LL;
      v19 = (_QWORD *)*((_QWORD *)this + 5);
      *(_OWORD *)v33 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8 * (v14 & (*(_QWORD *)(v18 + 16) - 1LL))) + 16LL);
      JsonBuilder::erase(v19, &v34, (__int64)v33);
      v12 = *((_QWORD *)this + 37);
      v13 = *((_QWORD *)this + 36);
    }
    v20 = (UtcJsonEtwReader **)*((_QWORD *)this + 33);
    v21 = 0LL;
    if ( v20 && *v20 )
      v21 = *(__int64 ****)*v20;
    v22 = v13 + v12 - 1;
    if ( v21 && (v23 = *v21) != 0LL && *v23 )
      v24 = **v23;
    else
      v24 = 0LL;
    v25 = *(UtcJsonEtwReader **)(*(_QWORD *)(v24 + 8) + 8 * (v22 & (*(_QWORD *)(v24 + 16) - 1LL)));
    if ( *((_BYTE *)v25 + 33) )
    {
      v26 = 0LL;
      if ( v20 )
      {
        v25 = *v20;
        if ( *v20 )
          v26 = *(UtcJsonEtwReader ***)v25;
      }
      if ( v26 && (v25 = *v26) != 0LL && *(_QWORD *)v25 )
        v27 = **(_QWORD **)v25;
      else
        v27 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v25,
             *(__int64 ***)(*(_QWORD *)(v27 + 8) + 8 * (v22 & (*(_QWORD *)(v27 + 16) - 1LL)))) )
      {
        v28 = 0LL;
        if ( v20 && *v20 )
          v28 = *(__int64 ****)*v20;
        if ( v28 && (v29 = *v28) != 0LL && *v29 )
          v30 = **v29;
        else
          v30 = 0LL;
        v31 = (_QWORD *)*((_QWORD *)this + 5);
        *(_OWORD *)v33 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8 * (v22 & (*(_QWORD *)(v30 + 16) - 1LL)));
        JsonBuilder::erase(v31, &v34, (__int64)v33);
      }
    }
    if ( (*((_QWORD *)this + 37))-- == 1LL )
      *((_QWORD *)this + 36) = 0LL;
  }
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
}

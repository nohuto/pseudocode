/*
 * XREFs of ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180166990
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180169834 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180169AA8 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x1801060C0 (-GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char **a2)
{
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __m128i *UserIdentifier; // rax
  __m128i v8; // xmm0
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11[2]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v12[2]; // [rsp+58h] [rbp+17h] BYREF
  int v13[4]; // [rsp+68h] [rbp+27h] BYREF
  __int128 v14; // [rsp+78h] [rbp+37h] BYREF
  __int128 v15; // [rsp+88h] [rbp+47h] BYREF
  int Src; // [rsp+A8h] [rbp+67h] BYREF

  LODWORD(v11[1]) = 0;
  v12[0] = (__int64)L"_processId";
  v11[0] = (__int64)a2;
  v12[1] = 10LL;
  *(_OWORD *)v13 = *(_OWORD *)v11;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)v13, (char **)v12, 0xF6u, 4u, (char *)this + 576);
  LODWORD(v12[1]) = 0;
  v11[0] = (__int64)L"_tid";
  v12[0] = (__int64)a2;
  v11[1] = 4LL;
  *(_OWORD *)v13 = *(_OWORD *)v12;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)v13, (char **)v11, 0xF6u, 4u, (char *)this + 580);
  v5 = (_QWORD *)((char *)this + 296);
  v6 = *((_QWORD *)this + 39);
  if ( *((_QWORD *)this + 40) >= 8uLL )
    v5 = (_QWORD *)*v5;
  LODWORD(v12[1]) = 0;
  v11[0] = (__int64)v5;
  v12[0] = (__int64)a2;
  *(_QWORD *)v13 = L"_userSid";
  v11[1] = v6;
  *(_QWORD *)&v13[2] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v14,
    a2,
    v4,
    (__int64)v12,
    (__int64)v13,
    (char **)v11);
  UserIdentifier = (__m128i *)Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier((__int64)this, &v14, 0);
  v13[2] = 0;
  *(_QWORD *)v13 = a2;
  v11[1] = 8LL;
  v8 = *UserIdentifier;
  v11[0] = (__int64)L"_userCid";
  v12[0] = v8.m128i_i64[0];
  v12[1] = _mm_srli_si128(v8, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v15,
    a2,
    v9,
    (__int64)v13,
    (__int64)v11,
    (char **)v12);
  if ( (*((_BYTE *)this + 594) & 8) != 0 )
  {
    v10 = *((unsigned __int8 *)this + 593);
    v13[2] = 0;
    *(_QWORD *)v13 = a2;
    Src = (v10 >> 4) & 1;
    v12[0] = (__int64)L"_held";
    v12[1] = 5LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char **)v12, 0xF6u, 4u, (char *)&Src);
  }
}

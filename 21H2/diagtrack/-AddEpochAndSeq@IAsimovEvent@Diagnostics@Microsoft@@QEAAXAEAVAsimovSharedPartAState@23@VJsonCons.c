/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800397B8
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AA8F0 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CE30 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004CF1C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EC90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4250 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800D2890 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180130C28 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180169944 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        char a5)
{
  __int64 v5; // rsi
  char v8; // al
  int v9; // eax
  bool v10; // cf
  __int64 v11; // rdi
  char *v12; // rdi
  __int64 v13; // r14
  char **v14; // rbx
  char *v15; // rsi
  unsigned int v16; // r11d
  unsigned int v17; // r10d
  unsigned int v18; // r14d
  __int64 v19; // r14
  char *v20; // r8
  const wchar_t *v21; // rdx
  char *v22; // r9
  __int64 v23; // rax
  char *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  const wchar_t *v28; // rdi
  unsigned __int64 v29; // r15
  char *v30; // r14
  __int64 v31; // rsi
  size_t v32; // rdx
  unsigned int v33; // r12d
  char *v34; // r12
  char *v35; // r15
  __int64 *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  char *v39; // rdx
  __int64 v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  char *v45; // rax
  unsigned int v47; // [rsp+30h] [rbp-D0h]
  __int64 v48; // [rsp+38h] [rbp-C8h] BYREF
  char *v49[2]; // [rsp+40h] [rbp-C0h] BYREF
  size_t v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  _QWORD *v52; // [rsp+60h] [rbp-A0h]
  char *v53; // [rsp+68h] [rbp-98h]
  __int64 v54; // [rsp+70h] [rbp-90h]
  _QWORD v55[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56[3]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-40h] BYREF
  char *Src[4]; // [rsp+D0h] [rbp-30h] BYREF
  char *v61[4]; // [rsp+F0h] [rbp-10h] BYREF

  LODWORD(v49[0]) = a4;
  v5 = (__int64)a3;
  v52 = a3;
  v8 = *(_BYTE *)(a1 + 280);
  v10 = v8 == 1;
  LOBYTE(v9) = v8 - 1;
  if ( v10 || (_BYTE)v9 == 1 )
    return v9;
  v11 = 23LL;
  if ( *(_BYTE *)(a1 + 282) != 2 )
    v11 = 19LL;
  v12 = (char *)&a2[v11];
  v13 = *((_QWORD *)v12 + 2);
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(char **)v12;
  v53 = v12;
  v54 = v13;
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    std::wstring::wstring(Src);
    v41 = a2 + 2;
    v42 = a2[4];
    if ( a2[5] >= 8uLL )
      v41 = (_QWORD *)*v41;
    v50 = (size_t)v41;
    v51 = v42;
    std::wstring::append<std::wstring_view,void>(Src);
    v43 = gsl::narrow<__int64,unsigned __int64>(Src[2]);
    v14 = Src;
    if ( Src[3] >= (char *)8 )
      v14 = (char **)Src[0];
    gsl::details::extent_type<-1>::extent_type<-1>(v56, v43);
    if ( v56[0] >= 0 && (v14 || !v56[0]) )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v57,
        v14,
        2 * v56[0]);
      v58 = v57;
      PiiHash(LODWORD(v49[0]), &v58);
      std::_Integral_to_string<wchar_t,unsigned __int64>(v61);
      v14 = (char **)(a1 + 8);
      v45 = (char *)v61;
      if ( v61[3] >= (char *)8 )
        v45 = v61[0];
      v49[0] = v45;
      v49[1] = v61[2];
      v55[0] = L"epoch";
      v55[1] = 5LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v59,
        (_DWORD *)(a1 + 8),
        v44,
        v5,
        (__int64)v55,
        v49);
      std::wstring::_Tidy_deallocate(v61);
      std::wstring::_Tidy_deallocate(Src);
      goto LABEL_19;
    }
    _o_terminate();
    goto LABEL_61;
  }
  v14 = (char **)(a1 + 8);
  if ( *a3 != a1 + 8 )
LABEL_61:
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v14);
  v50 = *(unsigned int *)(v5 + 8);
  v15 = *v14;
  if ( (unsigned __int8)(*v14)[4 * v50 + 7] < 0xFEu )
    __int2c();
  v16 = 2 * v13;
  LODWORD(v48) = 2 * v13;
  if ( (unsigned int)(2 * v13) > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v17 = *((_DWORD *)v14 + 2);
  LODWORD(v49[0]) = v17;
  v47 = v17 + 6;
  v18 = v17 + 6 + (((unsigned __int64)v16 + 3) >> 2);
  if ( v18 <= v17 )
LABEL_65:
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v14 + 3) < v18 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v14, v18);
    v17 = (unsigned int)v49[0];
    v16 = v48;
  }
  *((_DWORD *)v14 + 2) = v18;
  v19 = v17;
  v20 = *v14;
  *(_DWORD *)&v20[4 * v17] = 0;
  *(_DWORD *)&v20[4 * v17 + 4] &= 0xFF000005;
  *(_DWORD *)&v20[4 * v17 + 4] |= 5u;
  v20[4 * v17 + 7] = -11;
  v21 = L"epoch";
  v22 = *v14;
  if ( v15 != *v14 && v15 < (char *)L"epoch" && L"epoch" < (wchar_t *)&v15[4 * v17] )
    v21 = (wchar_t *)((char *)L"epoch" + v22 - v15);
  *(_QWORD *)&v20[4 * v17 + 12] = *(_QWORD *)v21;
  *(_WORD *)&v20[4 * v17 + 20] = v21[4];
  *(_DWORD *)&v20[4 * v17 + 8] = v16;
  if ( v12 )
  {
    if ( v15 != v22 && v15 < v12 && v12 < &v15[4 * v17] )
      v12 += v22 - v15;
    memcpy_0(&(*v14)[4 * v47], v12, v16);
    v17 = (unsigned int)v49[0];
  }
  v23 = *(unsigned int *)&(*v14)[4 * v50 + 8];
  *(_DWORD *)&(*v14)[4 * v50 + 8] = v17;
  v24 = *v14;
  v25 = (unsigned int)v23;
  *(_DWORD *)&v24[4 * v19] = *(_DWORD *)&(*v14)[4 * v23];
  *(_DWORD *)&v24[4 * (unsigned int)v23] = v17;
  v5 = (__int64)v52;
LABEL_19:
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    LOBYTE(v25) = *(_BYTE *)(a1 + 282);
    v27 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v25);
  }
  else
  {
    v26 = 54LL;
    if ( *(_BYTE *)(a1 + 282) == 2 )
      v26 = 55LL;
    v27 = _InterlockedIncrement64(&a2[v26]);
  }
  v48 = v27;
  v28 = L"seq";
  if ( !a5 )
    v28 = L"seqNum";
  v29 = -1LL;
  do
    ++v29;
  while ( v28[v29] );
  if ( *(char ***)v5 != v14 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v14);
  v30 = *v14;
  if ( (unsigned __int8)(*v14)[4 * *(unsigned int *)(v5 + 8) + 7] < 0xFEu )
    __int2c();
  if ( v29 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v31 = *((unsigned int *)v14 + 2);
  v32 = 2LL * (unsigned int)v29;
  v50 = v32;
  v49[0] = (char *)((unsigned int)v31 + (unsigned int)((v32 + 15) >> 2));
  v33 = LODWORD(v49[0]) + 2;
  if ( LODWORD(v49[0]) + 2 <= (unsigned int)v31 )
    goto LABEL_65;
  if ( *((_DWORD *)v14 + 3) < v33 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v14, v33);
    v32 = v50;
  }
  *((_DWORD *)v14 + 2) = v33;
  v34 = *v14;
  *(_DWORD *)&v34[4 * v31] = 0;
  *(_DWORD *)&v34[4 * v31 + 4] &= 0xFF000000;
  *(_DWORD *)&v34[4 * v31 + 4] |= v29 & 0xFFFFFF;
  v34[4 * v31 + 7] = -10;
  v35 = *v14;
  if ( v30 != *v14 && v30 < (char *)v28 && v28 < (const wchar_t *)&v30[4 * v31] )
    v28 = (const wchar_t *)&v35[(char *)v28 - v30];
  memcpy_0(&v34[4 * v31 + 12], v28, v32);
  *(_DWORD *)&v34[4 * v31 + 8] = 8;
  v36 = &v48;
  if ( v30 != v35 && v30 < (char *)&v48 && &v48 < (__int64 *)&v30[4 * v31] )
    v36 = (__int64 *)((char *)&v49[-1] + v35 - v30);
  *(_QWORD *)&(*v14)[4 * LODWORD(v49[0])] = *v36;
  v37 = *((unsigned int *)v52 + 2);
  v38 = *(unsigned int *)&(*v14)[4 * v37 + 8];
  *(_DWORD *)&(*v14)[4 * v37 + 8] = v31;
  v39 = *v14;
  v40 = (unsigned int)v38;
  v9 = *(_DWORD *)&(*v14)[4 * v38];
  *(_DWORD *)&v39[4 * v31] = v9;
  *(_DWORD *)&v39[4 * v40] = v31;
  return v9;
}

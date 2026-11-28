/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034D40
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002BA00 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800338F0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x180034A3C (_lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_--operator().c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4250 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800B63A0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x1800DBB74 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        void **a1,
        __int64 a2,
        __int128 *a3,
        __m128i *a4,
        __m128i *a5,
        char a6)
{
  __int64 v6; // r10
  void **v7; // r14
  int v8; // r13d
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  __m128i *v11; // rax
  _QWORD *v12; // rdi
  char *v13; // r9
  __int64 v14; // r10
  __int64 v15; // rax
  char *v16; // r8
  unsigned __int64 v17; // r11
  __int64 v18; // rax
  signed __int64 v19; // r8
  unsigned __int16 v20; // cx
  __int64 v21; // rdi
  void (__fastcall *v22)(__int64, __int64, _QWORD, _QWORD, int, JsonBuilder **); // rbx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __m128i v26; // xmm1
  __int128 *v27; // rbx
  int v28; // eax
  _UNICODE_STRING *v29; // rsi
  _UNICODE_STRING *v30; // r15
  unsigned int v31; // ebx
  _QWORD *v32; // rcx
  __int64 v33; // rax
  __int64 (__fastcall *v34)(__int64, _QWORD, _QWORD, _QWORD, int, __m128i *); // r14
  _QWORD *v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  __int64 v38; // r8
  _WORD *v39; // r9
  __int32 v40; // edx
  unsigned __int64 v41; // rdx
  __int64 v42; // rbx
  __m128i *v43; // r12
  __m128i *ExtensionObject; // rax
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int32 v48; // r9d
  unsigned __int32 *v49; // r12
  __int64 v50; // rax
  unsigned __int32 v51; // r13d
  __int32 i; // r10d
  unsigned __int32 *v53; // r8
  _WORD *v54; // rdx
  unsigned __int64 v55; // xmm0_8
  unsigned __int64 v56; // rcx
  __int64 v57; // r11
  unsigned __int32 *v58; // rdx
  unsigned __int64 v59; // r12
  size_t v60; // r8
  unsigned __int32 v61; // r13d
  unsigned __int32 *v62; // r13
  __int64 v63; // rax
  unsigned __int32 *v64; // r13
  char *v65; // r9
  unsigned __int32 v66; // r8d
  unsigned __int32 *v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdx
  unsigned int *v71; // rdx
  __int64 v72; // rbx
  __int64 v73; // rbx
  __int64 v74; // r10
  JsonBuilder *v75; // r11
  unsigned __int64 v76; // rdx
  __int64 v77; // r13
  __int64 v78; // r8
  size_t v79; // r9
  __int64 v80; // r12
  __int64 v81; // rcx
  __int64 v82; // r11
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rdx
  _DWORD *v86; // rcx
  const struct std::nothrow_t *v87; // rdx
  void *v88; // rcx
  const struct std::nothrow_t *v89; // rdx
  _BYTE *v90; // rcx
  int v91; // [rsp+20h] [rbp-2F8h]
  unsigned int v92; // [rsp+40h] [rbp-2D8h]
  int v93; // [rsp+44h] [rbp-2D4h]
  unsigned __int8 *v94; // [rsp+48h] [rbp-2D0h]
  __m128i v95; // [rsp+50h] [rbp-2C8h] BYREF
  __int128 v96; // [rsp+60h] [rbp-2B8h] BYREF
  __int64 v97; // [rsp+70h] [rbp-2A8h]
  __m128i *v98; // [rsp+78h] [rbp-2A0h] BYREF
  void **v99; // [rsp+80h] [rbp-298h]
  __int128 *v100; // [rsp+88h] [rbp-290h]
  __m128i *v101; // [rsp+90h] [rbp-288h]
  __m128i v102; // [rsp+A0h] [rbp-278h] BYREF
  __m128i v103; // [rsp+B0h] [rbp-268h] BYREF
  JsonBuilder *v104[2]; // [rsp+C0h] [rbp-258h] BYREF
  __int128 v105; // [rsp+D0h] [rbp-248h] BYREF
  __int128 v106; // [rsp+E0h] [rbp-238h] BYREF
  __m128i v107; // [rsp+F0h] [rbp-228h] BYREF
  __m128i v108; // [rsp+100h] [rbp-218h] BYREF
  void *v109[2]; // [rsp+110h] [rbp-208h] BYREF
  void **v110; // [rsp+120h] [rbp-1F8h]
  __int64 v111; // [rsp+128h] [rbp-1F0h]
  __m128i *v112; // [rsp+130h] [rbp-1E8h]
  void **v113; // [rsp+140h] [rbp-1D8h]
  _QWORD v114[3]; // [rsp+148h] [rbp-1D0h] BYREF
  __m128i v115; // [rsp+160h] [rbp-1B8h]
  __int128 v116; // [rsp+170h] [rbp-1A8h]
  __int128 v117; // [rsp+180h] [rbp-198h]
  __int128 v118; // [rsp+190h] [rbp-188h]
  __int64 v119[2]; // [rsp+1A0h] [rbp-178h] BYREF
  __m128i v120; // [rsp+1B0h] [rbp-168h]
  __m128i v121; // [rsp+1C0h] [rbp-158h] BYREF
  __m128i v122; // [rsp+1D0h] [rbp-148h] BYREF
  char v123[16]; // [rsp+1E0h] [rbp-138h] BYREF
  __m128i v124; // [rsp+1F0h] [rbp-128h] BYREF
  int v125; // [rsp+200h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+210h] [rbp-108h] BYREF
  __int64 v127; // [rsp+220h] [rbp-F8h]
  unsigned __int64 v128; // [rsp+228h] [rbp-F0h]
  __int128 v129; // [rsp+230h] [rbp-E8h] BYREF
  __m128i v130; // [rsp+240h] [rbp-D8h]
  _BYTE *v131; // [rsp+250h] [rbp-C8h] BYREF
  unsigned __int64 v132; // [rsp+268h] [rbp-B0h]
  char *v133[4]; // [rsp+270h] [rbp-A8h] BYREF
  char *v134[9]; // [rsp+290h] [rbp-88h] BYREF
  _BYTE v135[6]; // [rsp+2DAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v6 = a2;
  v97 = a2;
  v7 = a1;
  v94 = (unsigned __int8 *)a1;
  v110 = a1;
  v113 = a1;
  v111 = a2;
  v112 = a5;
  v8 = 0;
  v9 = L"ticketKeys";
  if ( !a6 )
    v9 = L"tickets";
  v114[0] = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v114[1] = v10;
  if ( a6 )
  {
    v103.m128i_i64[0] = (__int64)(v7 + 1);
    v103.m128i_i32[2] = 0;
    v108 = v103;
    v11 = &v108;
  }
  else
  {
    v107 = *a4;
    v11 = &v107;
  }
  v122 = *v11;
  v98 = &v122;
  v99 = v7;
  v100 = a3;
  v101 = (__m128i *)v114;
  v12 = &unk_180392B60;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DE0, 0LL, 0LL) )
  {
    v29 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v30 = &stru_18038C140;
    v103.m128i_i64[0] = (__int64)&stru_18038C140;
    while ( 1 )
    {
      *(_QWORD *)&v105 = v29;
      if ( v29 == v30 )
        break;
      v31 = *(_DWORD *)&v29->Length;
      v32 = &unk_180392B60;
      if ( v7[2 * *(unsigned int *)&v29->Length + 53] )
        v32 = v7[2 * *(unsigned int *)&v29->Length + 53];
      v33 = v32[2];
      if ( v32[3] >= 8uLL )
        v32 = (_QWORD *)*v32;
      *(_QWORD *)&v106 = v32;
      *((_QWORD *)&v106 + 1) = v33;
      if ( v33 )
      {
        try
        {
          v34 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, __m128i *))(*(_QWORD *)v6 + 96LL);
          *(_OWORD *)v109 = v106;
          v35 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
                            (__int64)&v131,
                            (__int64)v109);
          v36 = v35[2];
          if ( v35[3] >= 0x10uLL )
            v35 = (_QWORD *)*v35;
          v115.m128i_i64[0] = (__int64)v35;
          v115.m128i_i64[1] = v36;
          v95 = v115;
          LOBYTE(v91) = v94[279];
          v37 = v34(v97, v31, v94[282], v94[277], v91, &v95);
          if ( v132 >= 0x10 )
          {
            v89 = (const struct std::nothrow_t *)(v132 + 1);
            v90 = v131;
            if ( v132 + 1 >= 0x1000 )
            {
              v89 = (const struct std::nothrow_t *)(v132 + 40);
              v90 = (_BYTE *)*((_QWORD *)v131 - 1);
              if ( (unsigned __int64)(v131 - v90 - 8) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v90, v89);
                __debugbreak();
              }
            }
            operator delete(v90, v89);
          }
          v104[0] = (JsonBuilder *)(v94 + 8);
          v39 = v135;
          do
          {
            *--v39 = v37 % 0xA + 48;
            v37 /= 0xAuLL;
            v40 = v37;
          }
          while ( v37 );
          v127 = 0LL;
          v128 = 7LL;
          LOWORD(Src[0]) = 0;
          if ( v39 != (_WORD *)v135 )
          {
            v41 = (v135 - (_BYTE *)v39) >> 1;
            if ( v41 > 7 )
            {
              std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
                Src,
                v41,
                v38,
                v39);
              v40 = 0;
            }
            else
            {
              v127 = (v135 - (_BYTE *)v39) >> 1;
              v42 = 2 * v41;
              memmove_0(Src, v39, 2 * v41);
              v40 = 0;
              *(_WORD *)((char *)Src + v42) = 0;
            }
          }
          v93 = v8 | 6;
          v7 = Src;
          v109[0] = Src[0];
          if ( v128 >= 8 )
            v7 = (void **)Src[0];
          v43 = v98;
          if ( v98->m128i_i32[2] )
          {
            v121 = *v98;
            ExtensionObject = &v121;
          }
          else
          {
            v120.m128i_i64[0] = (__int64)L"protocol";
            v120.m128i_i64[1] = 8LL;
            v102 = v120;
            v96 = *v100;
            ExtensionObject = (__m128i *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                                           (__int64)v99,
                                           (__int64)v123,
                                           (__int64)&v96,
                                           &v102);
            v40 = 0;
          }
          *v43 = *ExtensionObject;
          v45 = (__int64)(v99 + 1);
          v46 = v43->m128i_i64[0];
          *(_QWORD *)&v96 = v46;
          if ( (void **)v46 != v99 + 1 )
            __int2c();
          v47 = v43->m128i_u32[2];
          v48 = v40;
          if ( !*((_DWORD *)v99 + 4) )
            goto LABEL_105;
          v49 = *(unsigned __int32 **)v45;
          if ( *(_BYTE *)(*(_QWORD *)v45 + 4 * v47 + 7) < 0xFEu )
            goto LABEL_104;
          v50 = (unsigned int)v47 + ((2 * (v49[v47 + 1] & 0xFFFFFF) + 15) >> 2);
          v51 = v49[v47 + 2];
          if ( (_DWORD)v50 == v51 )
            goto LABEL_103;
          for ( i = v49[v50]; ; i = *v53 )
          {
            v53 = &v49[i];
            if ( *((_BYTE *)v53 + 7) == 0xFD )
              goto LABEL_100;
            v95 = *v101;
            v54 = v53 + 3;
            v55 = _mm_srli_si128(v95, 8).m128i_u64[0];
            v56 = v55;
            if ( (v53[1] & 0xFFFFFF) != v55 )
              goto LABEL_100;
            if ( !v55 )
              break;
            v57 = v95.m128i_i64[0] - (_QWORD)v54;
            while ( *v54 >= *(_WORD *)((char *)v54 + v57) && *v54 <= *(_WORD *)((char *)v54 + v57) )
            {
              if ( v56 == 1 )
                goto LABEL_102;
              --v56;
              ++v54;
            }
LABEL_100:
            if ( i == v51 )
              goto LABEL_103;
          }
LABEL_102:
          v48 = i;
LABEL_103:
          v46 = v96;
LABEL_104:
          v43 = v98;
LABEL_105:
          v107.m128i_i64[0] = (__int64)(v99 + 1);
          v107.m128i_i32[2] = v48;
          v95 = v107;
          if ( !v48 )
          {
            if ( v46 != v45 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)(v99 + 1));
            v58 = *(unsigned __int32 **)v45;
            *(_QWORD *)&v96 = v58;
            if ( HIBYTE(v58[v43->m128i_u32[2] + 1]) < 0xFEu )
              __int2c();
            v59 = v101->m128i_u64[1];
            if ( v59 > 0xFFFFFF )
              std::_Xlength_error("JsonBuilder - cchName too large");
            v92 = *(_DWORD *)(v45 + 8);
            v60 = 2LL * (unsigned int)v59;
            v102.m128i_i64[0] = v60;
            v95.m128i_i64[0] = v92 + (unsigned int)((v60 + 15) >> 2);
            v61 = v95.m128i_i32[0] + 2;
            if ( v95.m128i_i32[0] + 2 <= v92 )
              std::_Xlength_error("JsonBuilder - too much data");
            if ( *(_DWORD *)(v45 + 12) < v61 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v45, v61);
              v58 = (unsigned __int32 *)v96;
              v60 = v102.m128i_i64[0];
            }
            *(_DWORD *)(v45 + 8) = v61;
            v62 = *(unsigned __int32 **)v45;
            v63 = v92;
            v102.m128i_i64[0] = v63 * 4;
            v64 = &v62[v63];
            *v64 = 0;
            v64[1] &= 0xFF000000;
            v64[1] |= v59 & 0xFFFFFF;
            *((_BYTE *)v64 + 7) = -2;
            v65 = (char *)v101->m128i_i64[0];
            if ( v58 != *(unsigned __int32 **)v45 && v58 < (unsigned __int32 *)v65 && v65 < (char *)&v58[v63] )
              v65 += *(_QWORD *)v45 - (_QWORD)v58;
            memcpy_0(v64 + 3, v65, v60);
            v66 = v95.m128i_i32[0];
            v64[2] = v95.m128i_i32[0];
            v67 = *(unsigned __int32 **)v45;
            v68 = *(_QWORD *)v45 + 4LL * v66;
            *(_DWORD *)v68 = **(_DWORD **)v45;
            *(_DWORD *)(v68 + 4) &= 0xFF000000;
            *(_BYTE *)(v68 + 7) = -3;
            *v67 = v66;
            v69 = v98->m128i_u32[2];
            v70 = *(unsigned int *)(*(_QWORD *)v45 + 4 * v69 + 8);
            *(_DWORD *)(*(_QWORD *)v45 + 4 * v69 + 8) = v92;
            v71 = (unsigned int *)(*(_QWORD *)v45 + 4 * v70);
            *(_DWORD *)(v102.m128i_i64[0] + *(_QWORD *)v45) = *v71;
            *v71 = v92;
            v108.m128i_i64[0] = v45;
            v108.m128i_i32[2] = v92;
            v95 = v108;
          }
          v72 = -1LL;
          do
            ++v72;
          while ( *((_WORD *)v7 + v72) );
          v73 = (unsigned int)(2 * v72);
          if ( (JsonBuilder *)v95.m128i_i64[0] != v104[0] )
            __int2c();
          JsonBuilder::EnsureRootExists(v104[0]);
          v74 = 4LL * v95.m128i_u32[2];
          *(_QWORD *)&v96 = v74;
          v75 = v104[0];
          v76 = *(_QWORD *)v104[0];
          v95.m128i_i64[0] = v76;
          if ( *(_BYTE *)(v74 + v76 + 7) < 0xFEu )
            __int2c();
          if ( (unsigned int)v73 > 0xF0000000 )
            std::_Xlength_error("JsonBuilder - cbValue too large");
          v77 = *((unsigned int *)v104[0] + 2);
          v78 = (unsigned int)(v77 + 3);
          v79 = (unsigned int)v73;
          v102.m128i_i64[0] = (unsigned int)v73;
          LODWORD(v80) = v78 + ((unsigned __int64)(v73 + 3) >> 2);
          if ( (unsigned int)v80 <= (unsigned int)v77 )
            std::_Xlength_error("JsonBuilder - too much data");
          if ( *((_DWORD *)v104[0] + 3) < (unsigned int)v80 )
            goto LABEL_93;
          while ( 2 )
          {
            *((_DWORD *)v75 + 2) = v80;
            v81 = *(_QWORD *)v75;
            v80 = 4 * v77;
            *(_DWORD *)(v81 + v80) = 0;
            *(_DWORD *)(v81 + v80 + 4) &= 0xFF000000;
            *(_BYTE *)(v81 + v80 + 7) = -11;
            v82 = *(_QWORD *)v75;
            *(_DWORD *)(v81 + v80 + 8) = v73;
            if ( v7 )
            {
              if ( v76 != v82 && v76 < (unsigned __int64)v7 && (unsigned __int64)v7 < v80 + v76 )
                v7 = (void **)((char *)v7 + v82 - v76);
              memcpy_0((void *)(*((_QWORD *)v94 + 1) + 4 * v78), v7, v79);
              v74 = v96;
            }
            v7 = (void **)v94;
            v83 = *((_QWORD *)v94 + 1);
            v84 = *(unsigned int *)(v74 + v83 + 8);
            *(_DWORD *)(v74 + v83 + 8) = v77;
            v85 = *((_QWORD *)v94 + 1);
            v86 = (_DWORD *)(v85 + 4 * v84);
            *(_DWORD *)(v80 + v85) = *v86;
            *v86 = v77;
            if ( v128 >= 8 )
            {
              v87 = (const struct std::nothrow_t *)(2 * v128 + 2);
              v88 = v109[0];
              if ( (unsigned __int64)v87 >= 0x1000 )
              {
                v87 = (const struct std::nothrow_t *)(2 * v128 + 41);
                v88 = (void *)*((_QWORD *)v109[0] - 1);
                if ( (unsigned __int64)((char *)v109[0] - (char *)v88 - 8) > 0x1F )
                {
                  _o__invalid_parameter_noinfo_noreturn(v88, v87);
LABEL_93:
                  JsonInternal::PodVector<unsigned int>::GrowTo(v75, (unsigned int)v80);
                  v76 = v95.m128i_i64[0];
                  v78 = (unsigned int)(v77 + 3);
                  v79 = v102.m128i_i64[0];
                  v74 = v96;
                  v75 = v104[0];
                  continue;
                }
              }
              operator delete(v88, v87);
            }
            break;
          }
          v6 = v97;
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x2F5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)v79);
          v12 = &unk_180392B60;
          v29 = (_UNICODE_STRING *)v105;
          v30 = (_UNICODE_STRING *)v103.m128i_i64[0];
          v7 = v110;
          v94 = (unsigned __int8 *)v110;
          v6 = v111;
          v97 = v111;
        }
        v8 = v93;
      }
      v29 = (_UNICODE_STRING *)((char *)v29 + 24);
    }
  }
  v13 = (char *)v7[66];
  if ( v13 )
  {
    v14 = *((_QWORD *)v13 + 2);
    if ( v14 )
    {
      if ( v113[55] )
        v12 = v113[55];
      v15 = v12[2];
      if ( v12[3] >= 8uLL )
        v12 = (_QWORD *)*v12;
      v16 = (char *)v7[66];
      v17 = *((_QWORD *)v13 + 3);
      if ( v17 >= 8 )
        v16 = *(char **)v13;
      if ( v14 == v15 )
      {
        v18 = *((_QWORD *)v13 + 2);
        v19 = v16 - (char *)v12;
        while ( 1 )
        {
          v20 = *(_WORD *)((char *)v12 + v19);
          if ( v20 < *(_WORD *)v12 || v20 > *(_WORD *)v12 )
            break;
          if ( v18 == 1 )
            return;
          --v18;
          v12 = (_QWORD *)((char *)v12 + 2);
        }
      }
      v21 = v97;
      v22 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, JsonBuilder **))(*(_QWORD *)v97 + 96LL);
      if ( v17 >= 8 )
        v13 = *(char **)v13;
      *(_QWORD *)&v117 = v13;
      *((_QWORD *)&v117 + 1) = v14;
      v105 = v117;
      v23 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v134, (__int64)&v105);
      v24 = v23[2];
      if ( v23[3] >= 0x10uLL )
        v23 = (_QWORD *)*v23;
      *(_QWORD *)&v118 = v23;
      *((_QWORD *)&v118 + 1) = v24;
      *(_OWORD *)v104 = v118;
      LOBYTE(v91) = *((_BYTE *)v7 + 279);
      v22(v21, 1LL, *((unsigned __int8 *)v7 + 282), *((unsigned __int8 *)v7 + 277), v91, v104);
      std::string::_Tidy_deallocate(v134);
      std::_Integral_to_string<wchar_t,unsigned __int64>(v133);
      v25 = std::wstring::append(v133, L":A");
      v129 = *(_OWORD *)v25;
      v130 = *(__m128i *)(v25 + 16);
      v26 = v130;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 7LL;
      *(_WORD *)v25 = 0;
      v27 = &v129;
      if ( _mm_srli_si128(v26, 8).m128i_u64[0] >= 8 )
        v27 = (__int128 *)v129;
      v119[0] = (__int64)word_1802F4BE8;
      v119[1] = 0LL;
      v28 = (unsigned int)lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(&v98, &v124);
      JsonImplementType<wchar_t *>::AddValue((int)&v125, (_DWORD)v7 + 8, 0, v28, (__int64)v119, v27);
      std::wstring::_Tidy_deallocate((char **)&v129);
      std::wstring::_Tidy_deallocate(v133);
    }
    else
    {
      *(_QWORD *)&v116 = L"userId";
      *((_QWORD *)&v116 + 1) = 6LL;
      v106 = v116;
      v103 = *v112;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v7, &v103, &v106);
    }
  }
}

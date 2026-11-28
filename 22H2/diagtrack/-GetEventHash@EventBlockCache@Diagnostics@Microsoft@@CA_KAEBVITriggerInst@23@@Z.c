/*
 * XREFs of ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180094884
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180033940 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DC90 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180094E54 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180158618 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetEventHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  _QWORD *v3; // r14
  unsigned __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // rbx
  size_t v7; // rcx
  _QWORD *v8; // rdi
  char *v9; // rdx
  unsigned __int64 v10; // rsi
  const struct std::nothrow_t *v11; // rdx
  void *v12; // rcx
  unsigned __int8 v13; // r11
  unsigned __int128 v14; // kr00_16
  unsigned __int64 v15; // rbx
  __int64 v16; // r15
  unsigned __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r14
  __int64 v20; // r14
  unsigned __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // r15
  __int64 v25; // r12
  __int64 v26; // r13
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r14
  __int64 v32; // r10
  unsigned __int64 v33; // rsi
  __int64 v34; // r14
  __int64 v35; // r10
  _QWORD *v36; // rcx
  __int64 v37; // r14
  unsigned __int64 v38; // rdi
  __int64 v39; // rsi
  __int64 v40; // rbx
  __int64 v41; // r15
  __int64 v42; // r11
  __int64 v43; // rdi
  __int64 v44; // r10
  __int64 v45; // rbx
  __int64 v46; // r9
  __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // r10
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r14
  unsigned __int64 v57; // rcx
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60; // r15
  __int64 v61; // r14
  __int64 v62; // rdi
  __int64 v63; // rsi
  __int64 v64; // rbx
  __int64 v65; // r15
  __int64 v66; // r11
  __int64 v67; // rdi
  __int64 v68; // r10
  __int64 v69; // rbx
  __int64 v70; // r9
  __int64 v71; // r11
  __int64 v72; // r8
  __int64 v73; // r10
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r14
  __int64 v81; // rcx
  __int64 v82; // rsi
  __int64 v83; // rax
  __int64 v84; // r15
  __int64 v85; // r14
  __int64 v86; // rdi
  __int64 v87; // rsi
  __int64 v88; // rbx
  __int64 v89; // r11
  __int64 v90; // r10
  __int64 v91; // r9
  __int64 v92; // r8
  __int64 v93; // rdx
  __int64 v94; // rcx
  unsigned __int8 v96; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v97[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v98; // [rsp+40h] [rbp-C8h]
  _QWORD v99[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v100; // [rsp+58h] [rbp-B0h]
  __int64 v101; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v102; // [rsp+68h] [rbp-A0h]
  __int64 v103; // [rsp+70h] [rbp-98h]
  void *v104[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v105; // [rsp+88h] [rbp-80h]
  unsigned __int64 v106; // [rsp+90h] [rbp-78h]
  __int64 v107; // [rsp+98h] [rbp-70h] BYREF
  __int64 v108; // [rsp+A0h] [rbp-68h]
  __int64 v109; // [rsp+A8h] [rbp-60h]
  __int64 v110; // [rsp+B0h] [rbp-58h]
  __int64 v111; // [rsp+B8h] [rbp-50h]
  __int64 v112; // [rsp+C0h] [rbp-48h]
  __int64 v113; // [rsp+C8h] [rbp-40h]
  __int64 v114; // [rsp+D0h] [rbp-38h]
  __int64 v115; // [rsp+D8h] [rbp-30h]
  __int64 v116; // [rsp+E0h] [rbp-28h]
  __int64 v117; // [rsp+E8h] [rbp-20h]
  __int64 v118; // [rsp+F0h] [rbp-18h]
  char v119; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int128 v120; // [rsp+158h] [rbp+50h]
  unsigned __int64 v121; // [rsp+168h] [rbp+60h]
  __int64 v122; // [rsp+170h] [rbp+68h]
  unsigned __int64 v123; // [rsp+178h] [rbp+70h]
  __int64 v124; // [rsp+180h] [rbp+78h]
  unsigned __int64 v125; // [rsp+188h] [rbp+80h]
  __int64 v126; // [rsp+190h] [rbp+88h]
  unsigned __int64 v127; // [rsp+198h] [rbp+90h]
  __int64 v128; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v129; // [rsp+1A8h] [rbp+A0h]
  __int64 v130; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v131; // [rsp+1B8h] [rbp+B0h]
  unsigned __int8 v132; // [rsp+1C0h] [rbp+B8h]

  v1 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 56LL))(a1);
  v3 = (_QWORD *)(v1 + 16);
  v4 = *(_QWORD *)(v1 + 32);
  if ( *(_QWORD *)(v1 + 40) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v105 = 0LL;
  v106 = 7LL;
  LOWORD(v104[0]) = 0;
  if ( v4 > 7 )
  {
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v2);
    if ( (v4 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v6 = v4 | 7;
      if ( (v4 | 7) < 0xA )
        v6 = 10LL;
    }
    v7 = 2 * (v6 + 1);
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    v105 = v4;
    v106 = v6;
    memcpy_0(v8, v3, 2 * v4);
    *((_WORD *)v8 + v4) = 0;
    v104[0] = v8;
  }
  else
  {
    v105 = v4;
    memmove_0(v104, v3, 2 * v4);
    *((_WORD *)v104 + v4) = 0;
  }
  v99[0] = L".";
  v99[1] = 1LL;
  v97[1] = (unsigned __int64)L"-";
  v98 = 1LL;
  LOBYTE(v5) = 1;
  Microsoft::Diagnostics::Utils::String::ReplaceAll(v104, &v97[1], v99, v5);
  v131 = 0LL;
  v132 = 0;
  v120 = 0LL;
  v9 = (char *)v104;
  if ( v106 >= 8 )
    v9 = (char *)v104[0];
  SpookyHash::Update((SpookyHash *)&v107, v9, 2 * v105);
  if ( v131 >= 0xC0 )
    goto LABEL_20;
  *(_OWORD *)v97 = v120;
  SpookyHash::Short((char *)&v107, v131, v97, &v97[1]);
  v10 = v97[0];
  while ( v106 >= 8 )
  {
    v11 = (const struct std::nothrow_t *)(2 * v106 + 2);
    v12 = v104[0];
    if ( (unsigned __int64)v11 < 0x1000
      || (v11 = (const struct std::nothrow_t *)(2 * v106 + 41),
          v12 = (void *)*((_QWORD *)v104[0] - 1),
          (unsigned __int64)((char *)v104[0] - (char *)v12 - 8) <= 0x1F) )
    {
      operator delete(v12, v11);
      return v10;
    }
    _o__invalid_parameter_noinfo_noreturn(v12, v11);
LABEL_20:
    v97[0] = (unsigned __int64)&v107;
    v13 = v132;
    v96 = v132;
    v14 = v120;
    v15 = v121;
    v16 = v122;
    v17 = v123;
    v18 = v124;
    v100 = v125;
    v101 = v126;
    v102 = v127;
    v103 = v128;
    v97[1] = v129;
    v19 = v130;
    if ( v132 >= 0x60u )
    {
      v20 = *((_QWORD *)&v120 + 1) + ((v107 + v120) ^ v130);
      v21 = (v129 ^ v121) + ((v108 + *((_QWORD *)&v120 + 1)) ^ __ROL8__(v107 + v120, 11));
      v22 = v109 + (v129 ^ v121);
      v23 = (v20 ^ v122) + (v22 ^ __ROL8__(v108 + *((_QWORD *)&v120 + 1), 32));
      v24 = v110 + (v20 ^ v122);
      v15 = (v21 ^ v123) + (v24 ^ __ROL8__(v22, 43));
      v25 = v111 + (v21 ^ v123);
      v16 = (v23 ^ v124) + (v25 ^ __ROL8__(v24, 31));
      v26 = v112 + (v23 ^ v124);
      v17 = (v15 ^ v125) + (v26 ^ __ROL8__(v25, 17));
      v27 = v113 + (v15 ^ v125);
      v18 = (v16 ^ v126) + (v27 ^ __ROL8__(v26, 28));
      v28 = v114 + (v16 ^ v126);
      v100 = (v17 ^ v127) + (v28 ^ __ROL8__(v27, 39));
      v29 = v115 + (v17 ^ v127);
      v101 = (v18 ^ v128) + (v29 ^ __ROL8__(v28, 57));
      v30 = v116 + (v18 ^ v128);
      v31 = v101 ^ v20;
      v102 = (v100 ^ v129) + (v30 ^ __ROL8__(v29, 55));
      v32 = v117 + (v100 ^ v129);
      v33 = v102 ^ v21;
      v103 = v31 + (v32 ^ __ROL8__(v30, 54));
      v34 = v118 + v31;
      v35 = v34 ^ __ROL8__(v32, 22);
      v19 = __ROL8__(v34, 46);
      v97[1] = v33 + v35;
      v97[0] = (unsigned __int64)&v119;
      v13 = v132 - 96;
      v96 = v132 - 96;
      v14 = __PAIR128__(v103 ^ (unsigned __int64)v23, v33);
    }
    memset_0((void *)(v13 + v97[0]), 0, 96LL - v13);
    v36 = (_QWORD *)v97[0];
    *(_BYTE *)(v97[0] + 95) = v96;
    v99[0] = v36[1] + *((_QWORD *)&v14 + 1);
    v37 = v99[0] + v36[11] + v19;
    v38 = v37 ^ (v15 + v36[2]);
    v39 = v38 + *v36 + v14;
    v40 = v39 ^ (v16 + v36[3]);
    v41 = v40 + __ROL8__(v99[0], 44);
    v42 = v41 ^ (v17 + v36[4]);
    v43 = v42 + __ROL8__(v38, 15);
    v44 = v43 ^ (v18 + v36[5]);
    v45 = v44 + __ROL8__(v40, 34);
    v46 = v45 ^ (v100 + v36[6]);
    v47 = v46 + __ROL8__(v42, 21);
    v48 = v47 ^ (v101 + v36[7]);
    v49 = v48 + __ROL8__(v44, 38);
    v50 = v49 ^ (v102 + v36[8]);
    v51 = v50 + __ROL8__(v46, 33);
    v52 = v51 ^ (v103 + v36[9]);
    v53 = v52 + __ROL8__(v48, 10);
    v54 = v53 ^ (v97[1] + *(_QWORD *)(v97[0] + 80));
    v55 = v54 + __ROL8__(v50, 13);
    v56 = v55 ^ v37;
    v57 = v56 + __ROL8__(v52, 38);
    v58 = v57 ^ v39;
    v59 = v58 + __ROL8__(v54, 53);
    v60 = v59 ^ v41;
    v61 = v60 + __ROL8__(v56, 42);
    v62 = v61 ^ v43;
    v63 = v62 + __ROL8__(v58, 54);
    v64 = v63 ^ v45;
    v65 = v64 + __ROL8__(v60, 44);
    v66 = v65 ^ v47;
    v67 = v66 + __ROL8__(v62, 15);
    v68 = v67 ^ v49;
    v69 = v68 + __ROL8__(v64, 34);
    v70 = v69 ^ v51;
    v71 = v70 + __ROL8__(v66, 21);
    v72 = v71 ^ v53;
    v73 = v72 + __ROL8__(v68, 38);
    v74 = v73 ^ v55;
    v75 = v74 + __ROL8__(v70, 33);
    v76 = v75 ^ v57;
    v77 = v76 + __ROL8__(v72, 10);
    v78 = v77 ^ v59;
    v79 = v78 + __ROL8__(v74, 13);
    v80 = v79 ^ v61;
    v81 = v80 + __ROL8__(v76, 38);
    v82 = v81 ^ v63;
    v83 = v82 + __ROL8__(v78, 53);
    v84 = v83 ^ v65;
    v85 = v84 + __ROL8__(v80, 42);
    v86 = v85 ^ v67;
    v87 = v86 + __ROL8__(v82, 54);
    v88 = v87 ^ v69;
    v89 = (v88 + __ROL8__(v84, 44)) ^ v71;
    v90 = (v89 + __ROL8__(v86, 15)) ^ v73;
    v91 = (v90 + __ROL8__(v88, 34)) ^ v75;
    v92 = (v91 + __ROL8__(v89, 21)) ^ v77;
    v93 = (v92 + __ROL8__(v90, 38)) ^ v79;
    v94 = (v93 + __ROL8__(v91, 33)) ^ v81;
    v10 = __ROL8__((((((v94 + __ROL8__(v92, 10)) ^ v83) + __ROL8__(v93, 13)) ^ v85) + __ROL8__(v94, 38)) ^ v87, 54);
  }
  return v10;
}

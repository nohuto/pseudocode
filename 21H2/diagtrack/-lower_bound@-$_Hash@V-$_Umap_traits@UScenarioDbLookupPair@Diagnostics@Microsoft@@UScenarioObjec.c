/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008BC10
 * Callers:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180051F50 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180052EF0 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180054410 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x180056650 (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DAA0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::lower_bound(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  __int64 *v8; // r9
  __int64 *v9; // r8
  __int64 **v10; // r10
  __int64 *i; // rax
  __int64 *v12; // rcx
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r12
  __int64 v18; // r14
  unsigned __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r10
  unsigned __int64 v26; // r9
  __int64 v27; // r11
  unsigned __int64 v28; // r12
  __int64 v29; // rdi
  unsigned __int64 v30; // r11
  __int64 v31; // r12
  unsigned __int64 v32; // rdi
  unsigned __int8 v33; // di
  __int64 *v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r11
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r8
  __int64 v40; // r12
  unsigned __int64 v41; // rdi
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // r13
  __int64 v44; // r10
  __int64 v45; // rdi
  __int64 v46; // r9
  __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // r10
  unsigned __int64 v50; // r14
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // r14
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // r12
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  __int64 v61; // r13
  __int64 v62; // r12
  __int64 v63; // rdi
  __int64 v64; // r11
  __int64 v65; // r13
  __int64 v66; // r10
  __int64 v67; // rdi
  __int64 v68; // r9
  __int64 v69; // r11
  __int64 v70; // r8
  __int64 v71; // r10
  unsigned __int64 v72; // r14
  unsigned __int64 v73; // r9
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // r8
  __int64 v76; // rcx
  __int64 v77; // r14
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r12
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // r13
  __int64 v84; // r12
  __int64 v85; // rdi
  __int64 v86; // r11
  __int64 v87; // r10
  __int64 v88; // r9
  __int64 v89; // r8
  __int64 v90; // r14
  __int64 v91; // rdx
  __int64 v92; // rcx
  unsigned __int64 v93; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v94; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v95; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v96; // [rsp+30h] [rbp-D8h]
  __int64 v97; // [rsp+30h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D8h]
  __int64 v99; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v100; // [rsp+38h] [rbp-D0h]
  __int64 v101; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v102; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v103; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v104; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v105; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v106; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v107; // [rsp+70h] [rbp-98h]
  unsigned __int64 v108; // [rsp+78h] [rbp-90h]
  unsigned __int64 v109; // [rsp+80h] [rbp-88h]
  __int64 v110; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v111; // [rsp+90h] [rbp-78h]
  __int64 v112; // [rsp+98h] [rbp-70h] BYREF
  __int64 v113; // [rsp+A0h] [rbp-68h]
  __int64 v114; // [rsp+A8h] [rbp-60h]
  __int64 v115; // [rsp+B0h] [rbp-58h]
  __int64 v116; // [rsp+B8h] [rbp-50h]
  __int64 v117; // [rsp+C0h] [rbp-48h]
  __int64 v118; // [rsp+C8h] [rbp-40h]
  __int64 v119; // [rsp+D0h] [rbp-38h]
  __int64 v120; // [rsp+D8h] [rbp-30h]
  __int64 v121; // [rsp+E0h] [rbp-28h]
  __int64 v122; // [rsp+E8h] [rbp-20h]
  __int64 v123; // [rsp+F0h] [rbp-18h]
  char v124; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v125; // [rsp+158h] [rbp+50h]
  unsigned __int64 v126; // [rsp+160h] [rbp+58h]
  unsigned __int64 v127; // [rsp+168h] [rbp+60h]
  unsigned __int64 v128; // [rsp+170h] [rbp+68h]
  unsigned __int64 v129; // [rsp+178h] [rbp+70h]
  unsigned __int64 v130; // [rsp+180h] [rbp+78h]
  unsigned __int64 v131; // [rsp+188h] [rbp+80h]
  unsigned __int64 v132; // [rsp+190h] [rbp+88h]
  unsigned __int64 v133; // [rsp+198h] [rbp+90h]
  unsigned __int64 v134; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v135; // [rsp+1A8h] [rbp+A0h]
  __int64 v136; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v137; // [rsp+1B8h] [rbp+B0h]
  unsigned __int8 v138; // [rsp+1C0h] [rbp+B8h]

  v137 = 0LL;
  v138 = 0;
  v125 = 0LL;
  v126 = 0LL;
  LOWORD(v101) = *(_WORD *)a3;
  SpookyHash::Update((SpookyHash *)&v112, &v101, 2uLL);
  v110 = *(_QWORD *)(a3 + 8);
  SpookyHash::Update((SpookyHash *)&v112, &v110, 8uLL);
  if ( v137 >= 0xC0 )
  {
    v14 = v127;
    v103 = &v112;
    v15 = v136;
    v93 = v125;
    v16 = v128;
    v100 = v126;
    v111 = v127;
    v105 = v129;
    v106 = v130;
    v107 = v131;
    v108 = v132;
    v109 = v133;
    v102 = v134;
    v104 = v135;
    if ( v138 < 0x60u )
    {
      v33 = v138;
    }
    else
    {
      v17 = v126 + ((v112 + v125) ^ v136);
      v18 = v114 + (v111 ^ v135);
      v94 = (v111 ^ v135) + ((v113 + v126) ^ __ROL8__(v112 + v125, 11));
      v19 = (v17 ^ v128) + (v18 ^ __ROL8__(v113 + v126, 32));
      v20 = v115 + (v17 ^ v128);
      v14 = (v94 ^ v129) + (v20 ^ __ROL8__(v18, 43));
      v21 = v116 + (v94 ^ v129);
      v16 = (v19 ^ v130) + (v21 ^ __ROL8__(v20, 31));
      v22 = v117 + (v19 ^ v130);
      v23 = v118 + (v14 ^ v131);
      v105 = (v14 ^ v131) + (v22 ^ __ROL8__(v21, 17));
      v24 = v119 + (v16 ^ v132);
      v106 = (v16 ^ v132) + (v23 ^ __ROL8__(v22, 28));
      v25 = v120 + (v105 ^ v133);
      v107 = (v105 ^ v133) + (v24 ^ __ROL8__(v23, 39));
      v26 = (v106 ^ v102) + (v25 ^ __ROL8__(v24, 57));
      v27 = v121 + (v106 ^ v102);
      v28 = v26 ^ v17;
      v108 = v26;
      v29 = v122 + (v107 ^ v135);
      v109 = (v107 ^ v135) + (v27 ^ __ROL8__(v25, 55));
      v30 = v28 + (v29 ^ __ROL8__(v27, 54));
      v31 = v123 + v28;
      v100 = v30 ^ v19;
      v32 = (v109 ^ v94) + (v31 ^ __ROL8__(v29, 22));
      v15 = __ROL8__(v31, 46);
      v104 = v32;
      v33 = v138 - 96;
      v93 = v109 ^ v94;
      v102 = v30;
      v103 = (__int64 *)&v124;
    }
    memset_0((char *)v103 + v33, 0, 96LL - v33);
    v34 = v103;
    v35 = v103[1] + v100;
    v36 = v16 + v103[3];
    v37 = v105 + v103[4];
    v38 = v106 + v103[5];
    v39 = v107 + v103[6];
    *((_BYTE *)v103 + 95) = v33;
    v40 = v35 + v34[11] + v15;
    v41 = v40 ^ (v14 + v34[2]);
    v42 = (v41 + *v34 + v93) ^ v36;
    v95 = v41 + *v34 + v93;
    v43 = v42 + __ROL8__(v35, 44);
    v44 = v43 ^ v37;
    v45 = v44 + __ROL8__(v41, 15);
    v46 = v45 ^ v38;
    v47 = v46 + __ROL8__(v42, 34);
    v48 = v47 ^ v39;
    v49 = v48 + __ROL8__(v44, 21);
    v50 = v49 ^ (v108 + v34[7]);
    v51 = v50 + __ROL8__(v46, 38);
    v52 = v51 ^ (v109 + v34[8]);
    v53 = v52 + __ROL8__(v48, 33);
    v54 = v53 ^ (v102 + v103[9]);
    v55 = v54 + __ROL8__(v50, 10);
    v56 = v55 ^ (v104 + v103[10]);
    v57 = v56 + __ROL8__(v52, 13);
    v58 = v57 ^ v40;
    v59 = v58 + __ROL8__(v54, 38);
    v96 = v59 ^ v95;
    v60 = v96 + __ROL8__(v56, 53);
    v61 = v60 ^ v43;
    v62 = v61 + __ROL8__(v58, 42);
    v63 = v62 ^ v45;
    v97 = v63 + __ROL8__(v96, 54);
    v64 = v97 ^ v47;
    v65 = v64 + __ROL8__(v61, 44);
    v66 = v65 ^ v49;
    v67 = v66 + __ROL8__(v63, 15);
    v68 = v67 ^ v51;
    v69 = v68 + __ROL8__(v64, 34);
    v70 = v69 ^ v53;
    v71 = v70 + __ROL8__(v66, 21);
    v72 = v71 ^ v55;
    v73 = v72 + __ROL8__(v68, 38);
    v74 = v73 ^ v57;
    v75 = v74 + __ROL8__(v70, 33);
    v76 = v75 ^ v59;
    v77 = v76 + __ROL8__(v72, 10);
    v78 = v77 ^ v60;
    v79 = v78 + __ROL8__(v74, 13);
    v80 = v79 ^ v62;
    v81 = v80 + __ROL8__(v76, 38);
    v98 = v81 ^ v97;
    v82 = v98 + __ROL8__(v78, 53);
    v83 = v82 ^ v65;
    v84 = v83 + __ROL8__(v80, 42);
    v85 = v84 ^ v67;
    v99 = v85 + __ROL8__(v98, 54);
    v86 = v99 ^ v69;
    v87 = (v86 + __ROL8__(v83, 44)) ^ v71;
    v88 = (v87 + __ROL8__(v85, 15)) ^ v73;
    v89 = (v88 + __ROL8__(v86, 34)) ^ v75;
    v90 = (v89 + __ROL8__(v87, 21)) ^ v77;
    v91 = (v90 + __ROL8__(v88, 38)) ^ v79;
    v92 = (v91 + __ROL8__(v89, 33)) ^ v81;
    v6 = __ROL8__(v99 ^ (__ROL8__(v92, 38) + (v84 ^ (__ROL8__(v91, 13) + (v82 ^ (v92 + __ROL8__(v90, 10)))))), 54);
  }
  else
  {
    v102 = v125;
    v104 = v126;
    SpookyHash::Short(&v112, v137, &v102, &v104);
    v6 = v102;
  }
  v7 = a1[3];
  v8 = (__int64 *)a1[1];
  v9 = *(__int64 **)(v7 + 16 * (v6 & a1[6]));
  v10 = (__int64 **)(v7 + 16 * (v6 & a1[6]));
  for ( i = *v10; ; i = (__int64 *)*i )
  {
    v12 = (__int64 *)(v9 == v8 ? a1[1] : *v10[1]);
    if ( i == v12 )
      break;
    if ( *((_WORD *)i + 8) == *(_WORD *)a3 && i[3] == *(_QWORD *)(a3 + 8) )
    {
      *a2 = i;
      return a2;
    }
  }
  *a2 = v8;
  return a2;
}

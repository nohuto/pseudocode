/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180053720
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180053630 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180177E24 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180055ACC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x18007BB20 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x1800FD500 (-MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char a4,
        char a5)
{
  __int64 i; // rdi
  double v6; // xmm6_8
  double v7; // xmm7_8
  _QWORD *v9; // r13
  unsigned __int64 v11; // rsi
  volatile signed __int32 *v12; // r12
  _QWORD *v13; // r15
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdi
  const void **v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rsi
  const void **v21; // rdi
  unsigned __int64 v22; // r13
  const void **v23; // rax
  __int64 v24; // rax
  __int64 v25; // r15
  const struct std::nothrow_t *v26; // rdx
  void *v27; // rcx
  _QWORD *v28; // r13
  _QWORD *v29; // rax
  unsigned __int64 v30; // r12
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  unsigned __int64 v33; // rdi
  __int64 v34; // r8
  unsigned int v35; // eax
  unsigned int v36; // edi
  _QWORD *v37; // rdx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rdi
  __int64 v40; // r8
  int v41; // eax
  unsigned int v42; // edi
  void *v43; // rdx
  _QWORD *v44; // rsi
  __int64 v45; // rax
  unsigned __int8 v46; // cl
  void *v47; // rax
  char v48; // cl
  const struct std::nothrow_t *v49; // rdx
  void *v50; // rcx
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rcx
  size_t v54; // r8
  __int64 v55; // rcx
  const struct std::nothrow_t *v56; // rdx
  char *v57; // rax
  __int64 v58; // rcx
  _WORD *v59; // rax
  unsigned __int8 v60; // cl
  unsigned __int8 v61; // cl
  const struct std::nothrow_t *v62; // rdx
  void *v63; // rcx
  void **v64; // rdx
  const struct std::nothrow_t *v65; // rdx
  void *v66; // rcx
  const struct std::nothrow_t *v67; // rdx
  void *v68; // rcx
  __int16 v70; // [rsp+28h] [rbp-E0h]
  __int128 v71; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v72; // [rsp+40h] [rbp-C8h]
  void *v73[2]; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v74; // [rsp+60h] [rbp-A8h]
  _QWORD *v75; // [rsp+68h] [rbp-A0h]
  _QWORD Size[3]; // [rsp+70h] [rbp-98h]
  std::_Ref_count_base *v77; // [rsp+88h] [rbp-80h]
  __int128 v78; // [rsp+98h] [rbp-70h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v80; // [rsp+B0h] [rbp-58h]
  const void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v82; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v83; // [rsp+D0h] [rbp-38h]
  void *v84[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-20h]
  void *v86[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v87; // [rsp+108h] [rbp+0h]
  void *v88; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v89; // [rsp+130h] [rbp+28h]
  void *v90; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v91; // [rsp+150h] [rbp+48h]
  __int128 v92; // [rsp+158h] [rbp+50h]
  __int64 v93; // [rsp+168h] [rbp+60h]

  v9 = a3;
  Size[0] = a3;
  v75 = a2;
  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  v11 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v84[0]) = 0;
  v87 = si128;
  LOWORD(v86[0]) = 0;
  v12 = (volatile signed __int32 *)a3[69];
  v77 = (std::_Ref_count_base *)v12;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 2);
    v12 = (volatile signed __int32 *)a3[69];
    v77 = (std::_Ref_count_base *)v12;
  }
  v79 = a3[68];
  v80 = v12;
  v13 = (_QWORD *)(v79 + 16);
  v92 = 0LL;
  v93 = v79 + 16;
  if ( !a4 )
    goto LABEL_30;
  *((_QWORD *)&v92 + 1) = v86;
  (*(void (__fastcall **)(_QWORD *, __int128 *))(*a3 + 80LL))(a3, &v78);
  v82 = 0LL;
  v83 = 7LL;
  LOWORD(Src[0]) = 0;
  v14 = v13[2] + 2LL;
  v15 = 7LL;
  v11 = 0x7FFFFFFFFFFFFFFELL;
  v73[0] = (void *)0x7FFFFFFFFFFFFFFELL;
  if ( v14 > 7 )
  {
    if ( v14 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_173;
    v15 = v14 | 7;
    if ( (v14 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v15 < 0xA )
    {
      v15 = 10LL;
    }
    v58 = 2 * (v15 + 1);
    if ( v15 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v58 = -1LL;
    v59 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(v58);
    v83 = v15;
    *v59 = 0;
    Src[0] = v59;
  }
  v82 = 1LL;
  v16 = Src;
  if ( v15 >= 8 )
    v16 = (const void **)Src[0];
  *(_DWORD *)v16 = 91;
  v17 = v13[2];
  Size[1] = v17;
  if ( v13[3] >= 8uLL )
    v13 = (_QWORD *)*v13;
  v18 = v82;
  v73[1] = (void *)v82;
  v19 = v83;
  if ( v17 > v83 - v82 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v82 < v17 )
      goto LABEL_173;
    v22 = v82 + v17;
    v51 = (v82 + v17) | 7;
    if ( v51 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v52 = v83 >> 1;
      if ( v83 <= 0x7FFFFFFFFFFFFFFELL - (v83 >> 1) )
      {
        v11 = v83 + v52;
        if ( v51 >= v83 + v52 )
          v11 = v51;
      }
      v73[0] = (void *)v11;
    }
    v53 = 2 * (v11 + 1);
    if ( v11 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v53 = -1LL;
    i = std::_Allocate<16,std::_Default_allocate_traits,0>(v53);
    v82 = v22;
    v83 = v11;
    v54 = 2 * (__int64)v73[1];
    Size[1] *= 2LL;
    v73[1] = (void *)(i + 2 * (__int64)v73[1]);
    if ( v19 >= 8 )
    {
      v44 = Src[0];
      memcpy_0((void *)i, Src[0], v54);
      memcpy_0(v73[1], v13, Size[1]);
      *(_WORD *)(i + 2 * v22) = 0;
      v56 = (const struct std::nothrow_t *)(2 * v19 + 2);
      v57 = (char *)v44;
      if ( (unsigned __int64)v56 >= 0x1000 )
      {
        v56 = (const struct std::nothrow_t *)(2 * v19 + 41);
        v44 = (_QWORD *)*(v44 - 1);
        if ( (unsigned __int64)(v57 - (char *)v44 - 8) > 0x1F )
        {
          v47 = (void *)_o__invalid_parameter_noinfo_noreturn(v55, v56);
          goto LABEL_145;
        }
      }
      operator delete(v44, v56);
      v11 = (unsigned __int64)v73[0];
    }
    else
    {
      memcpy_0((void *)i, Src, v54);
      memcpy_0(v73[1], v13, Size[1]);
      *(_WORD *)(i + 2 * v22) = 0;
    }
    Src[0] = (const void *)i;
  }
  else
  {
    v20 = v82 + v17;
    v82 += v17;
    v21 = Src;
    if ( v83 >= 8 )
      v21 = (const void **)Src[0];
    memmove_0((char *)v21 + 2 * v18, v13, 2 * v17);
    *((_WORD *)v21 + v20) = 0;
    v11 = v83;
    v22 = v82;
    i = (__int64)Src[0];
  }
  if ( v22 >= v11 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src);
  }
  else
  {
    v82 = v22 + 1;
    v23 = Src;
    if ( v11 >= 8 )
      v23 = (const void **)i;
    *(_DWORD *)((char *)v23 + 2 * v22) = 93;
  }
  v9 = (_QWORD *)Size[0];
  if ( a4 != 2 )
  {
LABEL_161:
    *(_OWORD *)&Size[1] = v78;
    i = Microsoft::Diagnostics::operator+(&v90, Src);
    if ( v86 == (void **)i )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v87.m128i_i64[1] >= 8uLL )
      {
        v65 = (const struct std::nothrow_t *)(2 * v87.m128i_i64[1] + 2);
        v66 = v86[0];
        if ( (unsigned __int64)v65 >= 0x1000 )
        {
          v65 = (const struct std::nothrow_t *)(2 * v87.m128i_i64[1] + 41);
          v66 = (void *)*((_QWORD *)v86[0] - 1);
          if ( (unsigned __int64)((char *)v86[0] - (char *)v66 - 8) > 0x1F )
            goto LABEL_177;
        }
        operator delete(v66, v65);
      }
      v87 = _mm_load_si128((const __m128i *)&_xmm);
      v11 = 0LL;
      LOWORD(v86[0]) = 0;
      *(_OWORD *)v86 = *(_OWORD *)i;
      v87 = *(__m128i *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
    }
    if ( v91 < 8 )
      goto LABEL_169;
    v65 = (const struct std::nothrow_t *)(2 * v91 + 2);
    v66 = v90;
    if ( (unsigned __int64)v65 < 0x1000
      || (v65 = (const struct std::nothrow_t *)(2 * v91 + 41),
          v66 = (void *)*((_QWORD *)v90 - 1),
          (unsigned __int64)((_BYTE *)v90 - (_BYTE *)v66 - 8) <= 0x1F) )
    {
LABEL_178:
      operator delete(v66, v65);
LABEL_169:
      if ( v83 >= 8 )
      {
        v67 = (const struct std::nothrow_t *)(2 * v83 + 2);
        v68 = (void *)Src[0];
        if ( (unsigned __int64)v67 >= 0x1000 )
        {
          v67 = (const struct std::nothrow_t *)(2 * v83 + 41);
          v68 = (void *)*((_QWORD *)Src[0] - 1);
          if ( (unsigned __int64)((char *)Src[0] - (char *)v68 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v68, v67);
LABEL_173:
            std::_Xlength_error("string too long");
          }
        }
        operator delete(v68, v67);
      }
      a2 = v75;
      goto LABEL_30;
    }
LABEL_177:
    _o__invalid_parameter_noinfo_noreturn(v66, v65);
    __debugbreak();
    goto LABEL_178;
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)Size[0] + 56LL))(Size[0]);
  i = v24 + 16;
  v11 = *(_QWORD *)(v24 + 32);
  if ( *(_QWORD *)(v24 + 40) >= 8uLL )
    i = *(_QWORD *)i;
  v73[1] = (void *)i;
  v74 = v11;
  v25 = Microsoft::Diagnostics::operator+(&v88, Src);
  if ( v84 == (void **)v25 )
  {
LABEL_26:
    if ( v89 >= 8 )
    {
      v26 = (const struct std::nothrow_t *)(2 * v89 + 2);
      v27 = v88;
      if ( (unsigned __int64)v26 < 0x1000
        || (v26 = (const struct std::nothrow_t *)(2 * v89 + 41),
            v27 = (void *)*((_QWORD *)v88 - 1),
            (unsigned __int64)((_BYTE *)v88 - (_BYTE *)v27 - 8) <= 0x1F) )
      {
        operator delete(v27, v26);
        goto LABEL_155;
      }
      goto LABEL_29;
    }
LABEL_155:
    if ( v11 > *((_QWORD *)&v78 + 1) && *(_WORD *)(i + 2LL * *((_QWORD *)&v78 + 1)) == 46 )
    {
      v64 = v84;
      if ( si128.m128i_i64[1] >= 8uLL )
        v64 = (void **)v84[0];
      *((_WORD *)v64 + v82 + *((_QWORD *)&v78 + 1)) = 58;
    }
    *(_QWORD *)&v92 = v84;
    goto LABEL_161;
  }
  if ( si128.m128i_i64[1] < 8uLL )
  {
LABEL_25:
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v84[0]) = 0;
    *(_OWORD *)v84 = *(_OWORD *)v25;
    si128 = *(__m128i *)(v25 + 16);
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 7LL;
    *(_WORD *)v25 = 0;
    goto LABEL_26;
  }
  v26 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
  v27 = v84[0];
  if ( (unsigned __int64)v26 < 0x1000
    || (v26 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41),
        v27 = (void *)*((_QWORD *)v84[0] - 1),
        (unsigned __int64)((char *)v84[0] - (char *)v27 - 8) <= 0x1F) )
  {
    operator delete(v27, v26);
    goto LABEL_25;
  }
LABEL_29:
  _o__invalid_parameter_noinfo_noreturn(v27, v26);
LABEL_30:
  v19 = v11;
  v73[1] = (void *)v11;
  v7 = DOUBLE_N1_0;
  do
  {
    v13 = (_QWORD *)*((_QWORD *)&v92 + v19);
    if ( !v13 )
      goto LABEL_85;
    if ( v19 == 1 && a4 == 2 )
    {
      if ( !*(_BYTE *)(a1 + 8) )
        *(_WORD *)(a1 + 8) = *((_WORD *)v9 + 139);
      if ( !*(_BYTE *)(a1 + 10) )
        *(_WORD *)(a1 + 10) = *((_WORD *)v9 + 138);
    }
    v28 = (_QWORD *)*a2;
    v11 = *(_QWORD *)(*a2 + 8LL);
    v29 = (_QWORD *)*a2;
    if ( !*(_BYTE *)(v11 + 25) )
    {
      do
      {
        v30 = v13[2];
        v31 = v13;
        if ( v13[3] >= 8uLL )
          v31 = (_QWORD *)*v13;
        v32 = (_QWORD *)(v11 + 32);
        v33 = *(_QWORD *)(v11 + 48);
        if ( *(_QWORD *)(v11 + 56) >= 8uLL )
          v32 = (_QWORD *)*v32;
        if ( v30 >= v33 )
          v34 = *(_QWORD *)(v11 + 48);
        else
          v34 = v13[2];
        v35 = _o__wcsnicmp(v32, v31, v34);
        if ( v35 )
          v36 = v35;
        else
          v36 = v33 - v30;
        i = v36 >> 31;
        if ( (_BYTE)i )
        {
          v11 = *(_QWORD *)(v11 + 16);
        }
        else
        {
LABEL_98:
          v28 = (_QWORD *)v11;
          v11 = *(_QWORD *)v11;
        }
      }
      while ( !*(_BYTE *)(v11 + 25) );
      v29 = (_QWORD *)*v75;
      v19 = (unsigned __int64)v73[1];
    }
    if ( v28 == v29 )
      goto LABEL_85;
    v37 = v28 + 4;
    v38 = v28[6];
    if ( v28[7] >= 8uLL )
      v37 = (_QWORD *)*v37;
    v39 = v13[2];
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    v40 = v38 >= v39 ? v39 : v28[6];
    v41 = _o__wcsnicmp(v13, v37, v40);
    v42 = v41 ? v41 : v39 - v38;
    i = v42 >> 31;
    if ( (_BYTE)i || v28 == (_QWORD *)*v75 )
      goto LABEL_85;
    v6 = v7;
    *(double *)&v71 = v7;
    DWORD2(v71) = 0;
    LOBYTE(v70) = 0;
    BYTE12(v71) = 0;
    v43 = 0LL;
    v73[0] = 0LL;
    *(_QWORD *)&v72 = 0LL;
    LOBYTE(v13) = 0;
    BYTE8(v72) = 0;
    v44 = (_QWORD *)v28[8];
    v22 = v28[9];
    for ( i = (__int64)v44 + 18; ; i += 40LL )
    {
      if ( v44 == (_QWORD *)v22 )
      {
        v48 = v70;
        goto LABEL_74;
      }
      if ( !v19 && *(_QWORD *)(i + 6) )
      {
        v71 = *(_OWORD *)(v44 + 1);
        v72 = *(_OWORD *)(v44 + 3);
        v13 = (_QWORD *)BYTE8(v72);
        v43 = (void *)v72;
        v48 = BYTE12(v71);
        v6 = *(double *)&v71;
        goto LABEL_74;
      }
      if ( a5 )
      {
        Microsoft::Diagnostics::ScenarioManager::MergeTriggerSettings(
          (struct Microsoft::Diagnostics::TriggerSettings *)&v71,
          (const struct Microsoft::Diagnostics::TriggerSettings *)(i - 10),
          0);
        v13 = (_QWORD *)BYTE8(v72);
        v43 = (void *)v72;
        v73[0] = (void *)v72;
        LOBYTE(v70) = BYTE12(v71);
        v6 = *(double *)&v71;
        goto LABEL_72;
      }
      v45 = *(_QWORD *)(a1 + 16);
      if ( v45 )
        break;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)Size[0] + 88LL))(Size[0], *v44) )
      {
        v46 = *(_BYTE *)(i - 2);
        if ( v46 && (!BYTE8(v71) || BYTE8(v71) < v46) )
          WORD4(v71) = *(_WORD *)(i - 2);
        if ( *(_BYTE *)i && (!BYTE10(v71) || BYTE10(v71) < *(_BYTE *)i) )
          WORD5(v71) = *(_WORD *)i;
        if ( *(double *)(i - 10) > v6 )
        {
          v6 = *(double *)(i - 10);
          *(double *)&v71 = v6;
        }
        v43 = v73[0];
        if ( !v73[0] )
        {
          v47 = *(void **)(i + 6);
          if ( v47 )
          {
LABEL_145:
            v43 = v47;
            v73[0] = v47;
            *(_QWORD *)&v72 = v47;
          }
        }
        if ( *(_BYTE *)(i + 2) )
        {
          LOBYTE(v70) = *(_BYTE *)(i + 2);
          BYTE12(v71) = v70;
        }
        LOBYTE(v13) = *(_BYTE *)(i + 14) | (unsigned __int8)v13;
        BYTE8(v72) = (_BYTE)v13;
      }
      else
      {
        v43 = v73[0];
      }
LABEL_72:
      v44 += 5;
    }
    if ( *v44 != v45 )
      goto LABEL_72;
    v60 = *((_BYTE *)v44 + 16);
    if ( BYTE8(v71) )
    {
      if ( v60 && BYTE8(v71) < v60 )
LABEL_191:
        WORD4(v71) = *((_WORD *)v44 + 8);
    }
    else if ( v60 )
    {
      goto LABEL_191;
    }
    v61 = *((_BYTE *)v44 + 18);
    if ( BYTE10(v71) )
    {
      if ( v61 && BYTE10(v71) < v61 )
LABEL_195:
        WORD5(v71) = *((_WORD *)v44 + 9);
    }
    else if ( v61 )
    {
      goto LABEL_195;
    }
    if ( *((double *)v44 + 1) > v6 )
      v6 = *((double *)v44 + 1);
    if ( !v43 && v44[3] )
      v43 = (void *)v44[3];
    if ( *((_BYTE *)v44 + 20) )
      v48 = *((_BYTE *)v44 + 20);
    else
      v48 = v70;
    LOBYTE(v13) = *((_BYTE *)v44 + 32) | (unsigned __int8)v13;
LABEL_74:
    if ( !*(_BYTE *)(a1 + 8) && BYTE8(v71) )
      *(_WORD *)(a1 + 8) = WORD4(v71);
    if ( !*(_BYTE *)(a1 + 10) && BYTE10(v71) )
      *(_WORD *)(a1 + 10) = WORD5(v71);
    if ( v6 > *(double *)a1 && *(double *)a1 == v7 )
      *(double *)a1 = v6;
    if ( !*(_QWORD *)(a1 + 16) && v43 )
      *(_QWORD *)(a1 + 16) = v43;
    if ( v48 )
      *(_BYTE *)(a1 + 12) = v48;
    *(_BYTE *)(a1 + 24) |= (unsigned __int8)v13;
LABEL_85:
    v73[1] = (void *)++v19;
    v9 = (_QWORD *)Size[0];
    a2 = v75;
  }
  while ( v19 < 3 );
  if ( !*(_BYTE *)(a1 + 8) )
  {
    LOBYTE(v70) = 1;
    HIBYTE(v70) = byte_1803923C7;
    *(_WORD *)(a1 + 8) = v70;
  }
  if ( !*(_BYTE *)(a1 + 10) )
  {
    LOBYTE(v70) = 1;
    HIBYTE(v70) = byte_180392590;
    *(_WORD *)(a1 + 10) = v70;
  }
  v11 = 0LL;
  if ( *(double *)a1 == v7 )
    *(_QWORD *)a1 = 0LL;
  if ( v77 )
    std::_Ref_count_base::_Decref(v77);
  if ( v87.m128i_i64[1] >= 8uLL )
  {
    v49 = (const struct std::nothrow_t *)(2 * v87.m128i_i64[1] + 2);
    v50 = v86[0];
    if ( (unsigned __int64)v49 >= 0x1000 )
    {
      v49 = (const struct std::nothrow_t *)(2 * v87.m128i_i64[1] + 41);
      v50 = (void *)*((_QWORD *)v86[0] - 1);
      if ( (unsigned __int64)((char *)v86[0] - (char *)v50 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v50, v49);
        goto LABEL_98;
      }
    }
    operator delete(v50, v49);
  }
  v87 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v86[0]) = 0;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v62 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
    v63 = v84[0];
    if ( (unsigned __int64)v62 >= 0x1000 )
    {
      v62 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41);
      v63 = (void *)*((_QWORD *)v84[0] - 1);
      if ( (unsigned __int64)((char *)v84[0] - (char *)v63 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v63, v62);
        goto LABEL_155;
      }
    }
    operator delete(v63, v62);
  }
  return a1;
}

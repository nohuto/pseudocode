/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801460D8
 * Callers:
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801413C4 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180143BFC (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800C7F90 (--$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@-$basic_string@GU-$char_tra.c)
 *     ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x18014719C (--$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@-$basic_string@GU-$char.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  __int64 v0; // rdi
  OLECHAR *v1; // rax
  __int64 v2; // rcx
  __int64 DatabaseManagerInstance; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  void **v10; // rbx
  __int64 v11; // r8
  void **v12; // rax
  __m128i v13; // xmm1
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // xmm1_8
  __int128 *v16; // rax
  const WCHAR *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+38h] [rbp-39h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h] BYREF
  BSTR bstrString[2]; // [rsp+48h] [rbp-29h] BYREF
  volatile signed __int32 *v24; // [rsp+58h] [rbp-19h]
  void *Src[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h]
  unsigned __int64 v27; // [rsp+78h] [rbp+7h]
  __int128 v28; // [rsp+80h] [rbp+Fh] BYREF
  __m128i v29; // [rsp+90h] [rbp+1Fh]
  PCNZWCH sourceString[2]; // [rsp+A0h] [rbp+2Fh] BYREF
  __m128i v31; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  v0 = -1LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v1 = (OLECHAR *)operator new(0x28uLL);
    bstrString[0] = v1;
    *((_DWORD *)v1 + 2) = 1;
    *((_DWORD *)v1 + 3) = 1;
    *(_QWORD *)v1 = &std::_Ref_count_obj<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
    *((_QWORD *)v1 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
    *((_QWORD *)v1 + 3) = 0LL;
    *((_QWORD *)v1 + 4) = 0LL;
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = (__int64)(v1 + 8);
    v2 = qword_180347DF8;
    v24 = (volatile signed __int32 *)qword_180347DF8;
    qword_180347DF8 = (__int64)v1;
    if ( v24 )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v2 + 8)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
        if ( !_InterlockedDecrement(v24 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
      }
    }
  }
  v22 = 0LL;
  v21 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         88088673LL,
         &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_35;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v21);
  if ( !v5 )
  {
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      bstrString[0] = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v21 + 32LL))(v21, bstrString);
      v5 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
          (const char *)(unsigned int)v6);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        goto LABEL_35;
      }
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( bstrString[0][v8] );
        WindowsCreateString(
          bstrString[0],
          v8,
          (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
      }
      v26 = 0LL;
      v27 = 7LL;
      LOWORD(Src[0]) = 0;
      std::wstring::assign((char **)Src, bstrString[0], v7);
      v9 = v26;
      if ( v27 == v26 )
      {
        v12 = (void **)std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(Src);
      }
      else
      {
        ++v26;
        v10 = Src;
        if ( v27 >= 8 )
          v10 = (void **)Src[0];
        memmove_0((char *)v10 + 2, v10, 2 * v9 + 2);
        *(_WORD *)v10 = 123;
        v12 = Src;
      }
      v28 = *(_OWORD *)v12;
      v29 = *((__m128i *)v12 + 1);
      v13 = v29;
      v12[2] = 0LL;
      v12[3] = (void *)7;
      *(_WORD *)v12 = 0;
      v14 = v13.m128i_i64[0];
      v15 = _mm_srli_si128(v13, 8).m128i_u64[0];
      if ( v14 >= v15 )
      {
        std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(&v28, v15, v11, 125);
      }
      else
      {
        v29.m128i_i64[0] = v14 + 1;
        v16 = &v28;
        if ( v15 >= 8 )
          v16 = (__int128 *)v28;
        *(_DWORD *)((char *)v16 + 2 * v14) = 125;
      }
      *(_OWORD *)sourceString = v28;
      v31 = v29;
      v29.m128i_i64[0] = 0LL;
      v29.m128i_i64[1] = 7LL;
      LOWORD(v28) = 0;
      std::wstring::~wstring((char **)&v28);
      std::wstring::~wstring((char **)Src);
      v17 = (const WCHAR *)sourceString;
      if ( v31.m128i_i64[1] >= 8uLL )
        v17 = sourceString[0];
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
      {
        do
          ++v0;
        while ( v17[v0] );
        WindowsCreateString(
          v17,
          v0,
          (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 16));
      }
      std::wstring::~wstring((char **)sourceString);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
    }
    v5 = 0;
  }
LABEL_35:
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v5;
}

/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E54B0
 * Callers:
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E4D38 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E4E50 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800E58E0 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 *     ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x1800E5EE4 (--$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee0715.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800E61C8 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // r13
  struct wil::WNF_CHANGE_STAMP_STRUCT *v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // r15
  unsigned __int16 v10; // r8
  int v11; // eax
  char v12; // r12
  unsigned int v13; // ebx
  int v14; // eax
  struct wil::WNF_CHANGE_STAMP_STRUCT *v15; // r9
  int v16; // esi
  int v17; // eax
  unsigned int v18; // edi
  _QWORD v20[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  struct _WNF_STATE_NAME v22; // [rsp+90h] [rbp+48h] BYREF
  unsigned __int16 *v23; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+60h] BYREF

  v23 = a2;
  v3 = (RTL_SRWLOCK *)(a1 + 184);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 184));
  v5 = v23;
  v6 = -1LL;
  do
    ++v6;
  while ( v23[v6] );
  v7 = a1 + 208;
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v7 = *(_QWORD *)(a1 + 208);
  v8 = *(_QWORD *)(a1 + 224);
  v9 = 1;
  if ( v8 != v6 )
    goto LABEL_14;
  if ( v8 )
  {
    v7 -= (__int64)v23;
    while ( 1 )
    {
      v10 = *(unsigned __int16 *)((char *)v5 + v7);
      if ( v10 != *v5 )
        break;
      ++v5;
      if ( !--v8 )
        goto LABEL_10;
    }
    v11 = v10 < *v5 ? -1 : 1;
  }
  else
  {
LABEL_10:
    v11 = 0;
  }
  if ( v11 )
  {
LABEL_14:
    v12 = 1;
    v20[0] = a1;
    v20[1] = &v23;
    wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(v20, v7);
  }
  else
  {
    v12 = 0;
  }
  v25 = 0;
  v13 = 0;
  v24 = 0;
  LOBYTE(v22.Data[0]) = 0;
  v14 = wil::wnf_query_nothrow((wil *)&WNF_LANG_FOD_INSTALLATION_STARTED, &v22, (bool *)&v25, v4);
  v16 = v14;
  if ( v14 >= 0 )
  {
    v17 = wil::wnf_query_nothrow((wil *)&WNF_FOD_STATE_CHANGE, &v22, (bool *)&v24, v15);
    v16 = v17;
    if ( v17 >= 0 )
      v16 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
        (const char *)(unsigned int)v17);
    v13 = v24;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v14);
  }
  if ( v16 >= 0 )
  {
    v18 = v25;
    if ( *(_DWORD *)(a1 + 240) >= v13 && *(_DWORD *)(a1 + 244) >= v25 )
      v9 = 0;
    if ( !*(_QWORD *)(a1 + 192) || v12 || v9 )
      v16 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(a1);
    if ( v16 >= 0 && v9 )
    {
      *(_DWORD *)(a1 + 244) = v18;
      *(_DWORD *)(a1 + 240) = v13;
    }
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v16;
}

/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E4ACC
 * Callers:
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E34B0 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E570C (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 *     ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x1800E5EE4 (--$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee0715.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800E61C8 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
        __int64 a1,
        unsigned __int16 *a2,
        _QWORD *a3)
{
  char v6; // r15
  volatile signed __int32 *v7; // rbx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v8; // r9
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // r8
  int v14; // eax
  char v15; // r12
  unsigned int v16; // ebx
  int v17; // eax
  struct wil::WNF_CHANGE_STAMP_STRUCT *v18; // r9
  int v19; // esi
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rbx
  _QWORD v25[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  struct _WNF_STATE_NAME v27; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v29; // [rsp+A0h] [rbp+58h] BYREF
  unsigned __int16 *v30; // [rsp+A8h] [rbp+60h] BYREF

  v6 = 0;
  *a3 = 0LL;
  v7 = (volatile signed __int32 *)a3[1];
  a3[1] = 0LL;
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v30 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 184));
  v9 = v30;
  v10 = -1LL;
  do
    ++v10;
  while ( v30[v10] );
  v11 = a1 + 208;
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v11 = *(_QWORD *)(a1 + 208);
  v12 = *(_QWORD *)(a1 + 224);
  if ( v12 != v10 )
    goto LABEL_18;
  if ( v12 )
  {
    v11 -= (__int64)v30;
    while ( 1 )
    {
      v13 = *(unsigned __int16 *)((char *)v9 + v11);
      if ( v13 != *v9 )
        break;
      ++v9;
      if ( !--v12 )
        goto LABEL_14;
    }
    v14 = v13 < *v9 ? -1 : 1;
  }
  else
  {
LABEL_14:
    v14 = 0;
  }
  if ( v14 )
  {
LABEL_18:
    v15 = 1;
    v25[0] = a1;
    v25[1] = &v30;
    wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(v25, v11);
  }
  else
  {
    v15 = 0;
  }
  v29 = 0;
  v16 = 0;
  v28 = 0;
  LOBYTE(v27.Data[0]) = 0;
  v17 = wil::wnf_query_nothrow((wil *)&WNF_LANG_FOD_INSTALLATION_STARTED, &v27, (bool *)&v29, v8);
  v19 = v17;
  if ( v17 >= 0 )
  {
    v20 = wil::wnf_query_nothrow((wil *)&WNF_FOD_STATE_CHANGE, &v27, (bool *)&v28, v18);
    v19 = v20;
    if ( v20 >= 0 )
      v19 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
        (const char *)(unsigned int)v20);
    v16 = v28;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v17);
  }
  if ( v19 >= 0 )
  {
    v21 = v29;
    if ( *(_DWORD *)(a1 + 240) < v16 || *(_DWORD *)(a1 + 244) < v29 )
      v6 = 1;
    if ( !*(_QWORD *)(a1 + 192) || v15 || v6 )
      v19 = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(a1);
    if ( v19 >= 0 && v6 )
    {
      *(_DWORD *)(a1 + 244) = v21;
      *(_DWORD *)(a1 + 240) = v16;
    }
  }
  if ( a1 != -184 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 184));
  if ( v19 >= 0 )
  {
    v22 = *(_QWORD *)(a1 + 200);
    if ( v22 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
      v22 = *(_QWORD *)(a1 + 200);
    }
    *a3 = *(_QWORD *)(a1 + 192);
    v23 = (volatile signed __int32 *)a3[1];
    a3[1] = v22;
    if ( v23 )
    {
      if ( _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
        if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
      }
    }
  }
  return (unsigned int)v19;
}

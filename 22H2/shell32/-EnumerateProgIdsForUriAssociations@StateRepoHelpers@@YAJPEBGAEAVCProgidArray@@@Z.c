/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18045B7D0
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800A7A04 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800282DC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180068710 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1800B872C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800BB1E8 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800C716C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180114AA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x1802461A8 (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        StateRepoHelpers *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  __int64 *v4; // rbx
  __int64 v5; // r12
  int token_information; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  char v9; // r15
  SIZE_T v10; // rax
  void *v11; // r14
  __int64 v12; // rdx
  int ExtensionProgIds; // eax
  const unsigned __int16 *v14; // rdx
  wchar_t *v15; // rdi
  int inited; // eax
  unsigned int v19; // [rsp+38h] [rbp-38h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  wchar_t Delimiter[2]; // [rsp+54h] [rbp-1Ch] BYREF
  void *v24; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v21);
    v7 = token_information;
    if ( token_information < 0 )
    {
      v8 = 108LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)token_information);
      goto LABEL_6;
    }
    v4 = v21;
    v5 = *v21;
  }
  wcscpy(Delimiter, L"\n");
  v19 = 0;
  token_information = GetExtensionProgIds(v5, L"windows.protocol", this, &v19);
  v7 = token_information;
  if ( token_information < 0 )
  {
    v8 = 114LL;
    goto LABEL_5;
  }
  v9 = 1;
  if ( v19 <= 1 )
  {
LABEL_27:
    if ( v4 )
      CZeroInitNew::operator delete(v4, (const struct std::nothrow_t *)0x10);
    v7 = 0;
    goto LABEL_30;
  }
  v10 = 2LL * v19;
  if ( !is_mul_ok(v19, 2uLL) )
    v10 = -1LL;
  v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v11;
  if ( !v11 )
  {
    v7 = -2147024882;
    v12 = 119LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)v7);
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&v24);
    wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v21, 0LL);
    goto LABEL_31;
  }
  ExtensionProgIds = GetExtensionProgIds(v5, L"windows.protocol", this, &v19);
  v7 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)ExtensionProgIds);
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&v24);
    goto LABEL_6;
  }
  Context = 0LL;
  v15 = wcstok_s((wchar_t *)v11, Delimiter, &Context);
  if ( !v15 )
  {
    v7 = -2147418113;
    v12 = 124LL;
    goto LABEL_15;
  }
  while ( !DynamicProgIdHelpers::IsProgIdEnabled((DynamicProgIdHelpers *)v15, v14) )
  {
LABEL_25:
    v15 = wcstok_s(0LL, Delimiter, &Context);
    if ( !v15 )
    {
      CZeroInitNew::operator delete(v11);
      goto LABEL_27;
    }
  }
  if ( !v9 )
  {
    CProgidArray::FindOrAdd(a2, v15);
    goto LABEL_25;
  }
  inited = CProgidArray::InitUrlAssoc(a2, v15);
  v7 = inited;
  if ( inited >= 0 )
  {
    v9 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (const char *)(unsigned int)inited);
  CZeroInitNew::operator delete(v11);
LABEL_6:
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v21, 0LL);
LABEL_30:
  if ( (v7 & 0x80000000) == 0 )
    return 0LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (const char *)v7);
  return v7;
}

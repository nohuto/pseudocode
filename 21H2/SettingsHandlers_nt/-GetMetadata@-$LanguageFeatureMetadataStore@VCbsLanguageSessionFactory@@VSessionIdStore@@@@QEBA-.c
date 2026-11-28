/*
 * XREFs of ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x1800C6350
 * Callers:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C51CC (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1800C4694 (--0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800C47F4 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // edi
  int v8; // esi
  __int64 v9; // rcx
  char **v10; // rdx
  IUnknown *v11; // rbx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // ecx
  int v18; // [rsp+30h] [rbp-29h] BYREF
  int v19; // [rsp+34h] [rbp-25h] BYREF
  IUnknown *v20; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v21[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v22[4]; // [rsp+44h] [rbp-15h] BYREF
  char *v23[4]; // [rsp+48h] [rbp-11h] BYREF
  char *v24[4]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v20 = (IUnknown *)a2;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a3 + 152LL))(*(_QWORD *)a3, &v18);
  v6 = retaddr;
  if ( v5 < 0 )
    goto LABEL_22;
  if ( v18 < 5 )
  {
    std::wstring::wstring(v24, (__int64)(a3 + 2));
    SessionIdStore::RetrieveSessionId(v9, (__int64)v23, a3[10], (const WCHAR *)v24);
    std::wstring::~wstring(v24);
    if ( v23[2] )
    {
      v10 = v23;
      if ( v23[3] >= (char *)8 )
        v10 = (char **)v23[0];
      v7 = 1;
      CbsSession::CbsSession(&v20, (__int64)v10, 1);
      v11 = v20;
      v12 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, _BYTE *, int *, int *))v20->__vftable[3].QueryInterface)(
              v20,
              v22,
              v21,
              &v18,
              &v19);
      v13 = retaddr;
      if ( v12 < 0 )
      {
LABEL_23:
        wil::details::in1diag3::Throw_Hr(
          v13,
          (void *)0x53,
          (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
          (const char *)(unsigned int)v12);
        JUMPOUT(0x1800C654DLL);
      }
      if ( v18 )
      {
        v8 = v19;
        if ( v19 < 0 )
          v7 = 2;
        else
          v7 = 0;
      }
      else
      {
        v8 = -2147483638;
      }
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
    else
    {
      v7 = 0;
      v8 = -2147023728;
    }
    std::wstring::~wstring(v23);
  }
  else
  {
    if ( v18 == 5 )
      v7 = 3;
    else
      v7 = (v18 != 6) + 4;
    v8 = 0;
  }
  std::wstring::wstring(v24, (__int64)(a3 + 2));
  v14 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a3 + 136LL))(*(_QWORD *)a3, &v19);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"onecore\\internal\\Shell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v14);
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x32,
      (__int64)"onecore\\internal\\Shell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v5);
    goto LABEL_23;
  }
  v15 = (unsigned int)v19;
  v16 = a3[10];
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = v16;
  std::wstring::wstring((_QWORD *)(a2 + 8), (__int64)v24);
  *(_QWORD *)(a2 + 40) = v15;
  *(_DWORD *)(a2 + 48) = v8;
  std::wstring::~wstring(v24);
  return a2;
}

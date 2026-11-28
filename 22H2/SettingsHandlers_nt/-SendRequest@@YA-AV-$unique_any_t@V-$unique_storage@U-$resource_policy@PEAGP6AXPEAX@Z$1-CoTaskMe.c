/*
 * XREFs of ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x1801DFCD0
 * Callers:
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C4C00 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801DFF88 (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074974 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800C73E8 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall SendRequest(_QWORD *a1, _QWORD *a2, int a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // r13
  int v6; // r12d
  __int64 v8; // rbx
  int v9; // edi
  char v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // xmm6_8
  __int64 v14; // r8
  __int64 v15; // rcx
  char **v16; // rax
  HWND ForegroundWindow; // rbx
  void **v18; // r9
  HRESULT v19; // eax
  int v20; // edx
  char **v21; // r9
  int v22; // eax
  __int64 v23; // rcx
  struct _GUID v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  struct _GUID v28; // [rsp+70h] [rbp-90h]
  _QWORD *v29; // [rsp+80h] [rbp-80h]
  char *Src[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h]
  unsigned __int64 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-48h]
  char *v35[5]; // [rsp+C8h] [rbp-38h] BYREF
  struct _GUID sz[7]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v5 = a4;
  v27 = a4;
  v6 = a3;
  v26 = a3;
  v29 = a1;
  v8 = a2[1];
  *(_QWORD *)&v25.Data1 = *a2;
  *(_QWORD *)v25.Data4 = CbsFeature::Identity;
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(Src[0]) = 0;
  v9 = 4;
  v10 = 1;
  v28 = v25;
  if ( *(_QWORD *)&v25.Data1 != v8 )
  {
    v11 = *(_QWORD *)&v28.Data1;
    do
    {
      v12 = (*(__int64 (__fastcall **)(__int64, char **))v28.Data4)(v11, v35);
      v33 = *(_OWORD *)v12;
      v34 = *(_OWORD *)(v12 + 16);
      v13 = v34;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 7LL;
      *(_WORD *)v12 = 0;
      std::wstring::~wstring(v35);
      v9 |= 0x78u;
      if ( v13 )
      {
        if ( !v10 )
        {
          v15 = v31;
          if ( v32 == v31 )
          {
            std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
              Src,
              1uLL,
              v14,
              1LL,
              59);
          }
          else
          {
            ++v31;
            v16 = Src;
            if ( v32 >= 8 )
              v16 = (char **)Src[0];
            *(_DWORD *)((char *)v16 + 2 * v15) = 59;
          }
        }
        std::wstring::append(Src, &v33, v14);
        v10 = 0;
      }
      std::wstring::~wstring((char **)&v33);
      v11 += 48LL;
    }
    while ( v11 != v8 );
    v6 = v26;
    v5 = v27;
  }
  ForegroundWindow = GetForegroundWindow();
  *(_QWORD *)&v25.Data1 = 0LL;
  if ( StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, (LPOLESTR)sz, 50) )
    v19 = CoCreateInstanceAsAdmin(ForegroundWindow, &v25, sz, v18);
  else
    v19 = -2147024882;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests\\installerrequests.cpp",
      (const char *)(unsigned int)v19);
    JUMPOUT(0x1801DFF7ELL);
  }
  v20 = 0;
  *a1 = 0LL;
  v21 = Src;
  if ( v32 >= 8 )
    v21 = (char **)Src[0];
  LOBYTE(v20) = v6 == 0;
  v22 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, char **, int, __int64, _QWORD *))(**(_QWORD **)&v25.Data1 + 32LL))(
          *(_QWORD *)&v25.Data1,
          L"LanguageFeaturesOnDemand",
          a5,
          v21,
          v20,
          v5,
          a1);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests\\installerrequests.cpp",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  v23 = *(_QWORD *)&v25.Data1;
  if ( *(_QWORD *)&v25.Data1 )
  {
    *(_QWORD *)&v25.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  std::wstring::~wstring(Src);
  return a1;
}

/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C85A8
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C6EE0 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C40A4 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800C9A0C (--$_Emplace_reallocate@VCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CbsSession::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  _QWORD *v4; // rdi
  int v5; // esi
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-98h] BYREF
  int v11; // [rsp+38h] [rbp-90h]
  int v12; // [rsp+3Ch] [rbp-8Ch]
  char v13[8]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-80h]
  _QWORD *v15; // [rsp+50h] [rbp-78h]
  char *v16; // [rsp+60h] [rbp-68h] BYREF
  __int128 v17; // [rsp+68h] [rbp-60h] BYREF
  __int128 v18; // [rsp+78h] [rbp-50h] BYREF
  int v19; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v15 = a2;
  v14 = a3;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v11 = 1;
  v5 = 0;
  while ( !v5 )
  {
    v10 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, char *))(*(_QWORD *)*v3 + 24LL))(*v3, 1LL, &v10, v13);
    v12 = v5;
    if ( !v5 )
    {
      try
      {
        CbsLanguageFeature::CbsLanguageFeature((__int64)&v16, &v10);
        v6 = v4[1];
        if ( v4[2] == v6 )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(v4, v6, &v16);
        }
        else
        {
          *(_QWORD *)v6 = 0LL;
          if ( (char **)v6 != &v16 )
          {
            *(_QWORD *)v6 = v16;
            v16 = 0LL;
          }
          *(_QWORD *)(v6 + 24) = 0LL;
          *(_QWORD *)(v6 + 32) = 0LL;
          *(_OWORD *)(v6 + 8) = v17;
          *(_OWORD *)(v6 + 24) = v18;
          *(_QWORD *)&v18 = 0LL;
          *((_QWORD *)&v18 + 1) = 7LL;
          LOWORD(v17) = 0;
          *(_DWORD *)(v6 + 40) = v19;
          v4[1] += 48LL;
        }
        std::wstring::~wstring((char **)&v17);
        v7 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      catch ( std::invalid_argument )
      {
        GetCapabilityNameLanguagePair(&v16, &v10);
        std::wstring::~wstring((char **)&v18 + 1);
        std::wstring::~wstring(&v16);
        v5 = v12;
        v3 = v14;
        v4 = v15;
      }
    }
    v8 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x1800C8754LL);
  }
  return v4;
}

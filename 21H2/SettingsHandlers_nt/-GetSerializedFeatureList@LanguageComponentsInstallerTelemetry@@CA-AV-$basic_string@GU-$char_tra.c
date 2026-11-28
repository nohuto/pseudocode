/*
 * XREFs of ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801E0EF8
 * Callers:
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801E0468 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801E0AF8 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800C81C8 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall LanguageComponentsInstallerTelemetry::GetSerializedFeatureList(_QWORD *Src, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  int v5; // r15d
  char v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // xmm6_8
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v14; // [rsp+48h] [rbp-39h]
  __int128 v15; // [rsp+60h] [rbp-21h] BYREF
  __int128 v16; // [rsp+70h] [rbp-11h]
  char *v17[4]; // [rsp+80h] [rbp-1h] BYREF

  v3 = a2[1];
  v14 = *a2;
  v4 = *a2;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v5 = 4;
  v6 = 1;
  if ( v4 != v3 )
  {
    v7 = v14;
    do
    {
      v8 = ((__int64 (__fastcall *)(__int64, char **))CbsLanguageFeature::ToString)(v7, v17);
      v15 = *(_OWORD *)v8;
      v16 = *(_OWORD *)(v8 + 16);
      v9 = v16;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 7LL;
      *(_WORD *)v8 = 0;
      std::wstring::~wstring(v17);
      v5 |= 0x78u;
      if ( v9 )
      {
        if ( !v6 )
        {
          v11 = Src[2];
          if ( Src[3] == v11 )
          {
            std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
              Src,
              1uLL,
              v10,
              1LL,
              59);
          }
          else
          {
            Src[2] = v11 + 1;
            v12 = Src;
            if ( Src[3] >= 8uLL )
              v12 = (_QWORD *)*Src;
            *(_DWORD *)((char *)v12 + 2 * v11) = 59;
          }
        }
        std::wstring::append(Src, &v15, v10);
        v6 = 0;
      }
      std::wstring::~wstring((char **)&v15);
      v7 += 48LL;
    }
    while ( v7 != v3 );
  }
  return Src;
}

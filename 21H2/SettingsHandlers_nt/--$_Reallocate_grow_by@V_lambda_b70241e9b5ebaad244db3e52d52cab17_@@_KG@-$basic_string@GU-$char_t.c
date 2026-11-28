/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800C81C8
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800C6840 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801E0EF8 (-GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA-AV-$basic_string@GU-$char_tra.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x1801E1370 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5)
{
  __int64 v5; // r15
  __int64 v6; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rax
  size_t v14; // r8
  _QWORD *v15; // r14
  void *v16; // rcx
  _WORD *v17; // rdi
  _QWORD *v18; // rbx
  __int64 i; // rcx
  __int64 v20; // rcx
  __int64 j; // rcx
  _QWORD *result; // rax

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::wstring::_Xlen();
  v9 = Src[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v6 = v11;
      if ( v11 < v12 + v9 )
        v6 = v12 + v9;
    }
  }
  v13 = std::allocator<unsigned short>::allocate(v11, v6 + 1);
  Src[3] = v6;
  v14 = 2 * v5;
  Src[2] = v10;
  v15 = v13;
  v16 = v13;
  v17 = (_WORD *)v13 + v5;
  if ( v9 >= 8 )
  {
    v18 = (_QWORD *)*Src;
    memcpy_0(v13, (const void *)*Src, v14);
    if ( a4 )
    {
      for ( i = a4; i; --i )
        *v17++ = a5;
    }
    *((_WORD *)v15 + v5 + a4) = 0;
    if ( 2 * v9 + 2 < 0x1000 )
      goto LABEL_14;
    v20 = *(v18 - 1);
    if ( (unsigned __int64)v18 - v20 - 8 <= 0x1F )
    {
      v18 = (_QWORD *)*(v18 - 1);
LABEL_14:
      operator delete(v18);
      goto LABEL_21;
    }
    _o__invalid_parameter_noinfo_noreturn(v20, 2 * v9 + 41);
    __debugbreak();
  }
  memcpy_0(v16, Src, v14);
  if ( a4 )
  {
    for ( j = a4; j; --j )
      *v17++ = a5;
  }
  *((_WORD *)v15 + v5 + a4) = 0;
LABEL_21:
  result = Src;
  *Src = v15;
  return result;
}

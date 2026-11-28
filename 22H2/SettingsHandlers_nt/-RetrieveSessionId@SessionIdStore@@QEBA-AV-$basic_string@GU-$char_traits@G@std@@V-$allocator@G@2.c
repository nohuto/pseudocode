/*
 * XREFs of ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800C3A14
 * Callers:
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x1800C5570 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044CA4 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800C3C60 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800C5A60 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@Z @ 0x1800C72E8 (--$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveSessionId(__int64 a1, __int64 a2, unsigned int a3, const WCHAR *a4)
{
  const WCHAR *v6; // r8
  const WCHAR *v7; // rdx
  unsigned __int32 ValueW; // eax
  const char *v9; // r9
  wil::details::in1diag3 *v10; // rcx
  unsigned __int64 v11; // r14
  __int128 *p_Src; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v14; // rcx
  const WCHAR *v15; // rdx
  unsigned __int32 v16; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int128 *v19; // rax
  __int64 v20; // rdx
  DWORD pcbData[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 Src; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  LPCWSTR lpSubKey[3]; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  pcbData[1] = HIDWORD(a2);
  SessionIdStore::GetSubkeyForPayloadType(lpSubKey, a3);
  pcbData[0] = 0;
  v6 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v6 = *(const WCHAR **)a4;
  v7 = (const WCHAR *)lpSubKey;
  if ( v26 >= 8 )
    v7 = lpSubKey[0];
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v7, v6, 2u, 0LL, 0LL, pcbData);
  v9 = (const char *)ValueW;
  if ( ValueW - 2 <= 1 )
  {
    v11 = 0LL;
  }
  else
  {
    v10 = retaddr;
    if ( ValueW )
      goto LABEL_35;
    v11 = (unsigned __int64)pcbData[0] >> 1;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( v11 + 1 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_8317d86ccc4fc543e8e6132f798c706e_,unsigned short>(&Src);
  }
  else
  {
    si128.m128i_i64[0] = v11 + 1;
    if ( v11 != -1LL )
    {
      p_Src = &Src;
      for ( i = v11 + 1; i; --i )
      {
        *(_WORD *)p_Src = 0;
        p_Src = (__int128 *)((char *)p_Src + 2);
      }
    }
    *((_WORD *)&Src + v11 + 1) = 0;
  }
  v14 = (unsigned __int64)&Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = Src;
  pcbData[0] = 2 * v11;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  v15 = (const WCHAR *)lpSubKey;
  if ( v26 >= 8 )
    v15 = lpSubKey[0];
  v16 = RegGetValueW(HKEY_CURRENT_USER, v15, a4, 2u, 0LL, (PVOID)(v14 & -(__int64)(-2 * (_DWORD)v11 != 0)), pcbData);
  if ( v16 - 2 > 1 )
  {
    if ( !v16 )
    {
      v18 = (unsigned __int64)pcbData[0] >> 1;
      goto LABEL_26;
    }
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x45,
      (__int64)"onecore\\internal\\Shell\\inc\\SessionIdStore.h",
      (const char *)v16);
LABEL_35:
    wil::details::in1diag3::_Throw_Win32(
      v10,
      (void *)0x45,
      (__int64)"onecore\\internal\\Shell\\inc\\SessionIdStore.h",
      v9);
    JUMPOUT(0x1800C3C58LL);
  }
  v18 = 0LL;
LABEL_26:
  if ( v18 )
  {
    v19 = &Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v19 = (__int128 *)Src;
    v20 = -1LL;
    do
      ++v20;
    while ( *((_WORD *)v19 + v20) );
    std::wstring::resize(&Src);
    *(_OWORD *)a2 = Src;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((char **)a2, &pszDefault, v17);
  }
  std::wstring::~wstring((char **)&Src);
  std::wstring::~wstring((char **)lpSubKey);
  return a2;
}

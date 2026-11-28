/*
 * XREFs of ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800C4A40
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800C47F4 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x1801E11AC (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18003423C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SessionIdStore::GetSubkeyForPayloadType(__int64 a1, int a2, __int64 a3)
{
  wchar_t **v5; // rdx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  char *Src[2]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  v5 = &off_1802750E0;
  do
  {
    if ( *((_DWORD *)v5 + 2) == a2 )
      break;
    v5 += 2;
  }
  while ( v5 != &off_180275160 );
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, *v5, a3);
  v7 = std::wstring::insert(Src, v6, (char *)L"Control Panel\\International\\LanguageComponentsInstallation\\", 0x3BuLL);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v7;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = 7LL;
  *(_WORD *)v7 = 0;
  std::wstring::~wstring(Src);
  return a1;
}

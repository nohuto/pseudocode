/*
 * XREFs of ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801DE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CbsLanguageFeature::ToString(__int64 a1, __int64 a2, __int64 a3)
{
  wchar_t **v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int128 Src; // [rsp+28h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h]
  char *v12[2]; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  v5 = &off_1802740D0;
  do
  {
    if ( *((_DWORD *)v5 + 2) == *(_DWORD *)(a1 + 40) )
      break;
    v5 += 2;
  }
  while ( v5 != &off_180274150 );
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12[0]) = 0;
  std::wstring::assign(v12, *v5, a3);
  v6 = std::wstring::append(v12, L" ");
  v11 = 0LL;
  Src = *(_OWORD *)v6;
  v11 = *((_OWORD *)v6 + 1);
  v6[2] = 0LL;
  v6[3] = 7LL;
  *(_WORD *)v6 = 0;
  v8 = std::wstring::append(&Src, (_QWORD *)(a1 + 8), v7);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v8;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v8 + 1);
  v8[2] = 0LL;
  v8[3] = 7LL;
  *(_WORD *)v8 = 0;
  std::wstring::~wstring((char **)&Src);
  std::wstring::~wstring(v12);
  return a2;
}

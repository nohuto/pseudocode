/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x18002022C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x1800203EC (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180032A9C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdi
  char v8; // si
  char *v9; // rcx
  char *v10; // rax
  char *v11; // rdx
  __int64 v12; // rcx
  signed __int64 v13; // rdx
  unsigned __int16 v14; // r8
  int v15; // eax
  char v16; // r14
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h]
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]

  v18 = 0LL;
  v19 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  std::wstring::assign((char **)&v20, L"LibUSB-1.0:", a3);
  std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v18, 0LL, &v20);
  std::wstring::~wstring((char **)&v20);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  std::wstring::assign((char **)&v20, L"USB Serial Device", v4);
  v5 = *((_QWORD *)&v18 + 1);
  if ( v19 == *((_QWORD *)&v18 + 1) )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v18, *((_QWORD *)&v18 + 1), &v20);
    v6 = *((_QWORD *)&v18 + 1);
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)&v18 + 1) + 16LL) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_OWORD *)v5 = v20;
    *(__m128i *)(v5 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20) = 0;
    v6 = v5 + 32;
    *((_QWORD *)&v18 + 1) = v6;
  }
  std::wstring::~wstring((char **)&v20);
  v7 = v18;
  if ( (_QWORD)v18 == v6 )
  {
LABEL_20:
    v8 = 0;
  }
  else
  {
    v8 = 1;
    while ( 1 )
    {
      v9 = (char *)std::wstring::substr(a1, &v20, 0LL, *(_QWORD *)(v7 + 16));
      v10 = (char *)v7;
      if ( *(_QWORD *)(v7 + 24) >= 8uLL )
        v10 = *(char **)v7;
      v11 = v9;
      if ( *((_QWORD *)v9 + 3) >= 8uLL )
        v11 = *(char **)v9;
      v12 = *((_QWORD *)v9 + 2);
      if ( v12 != *(_QWORD *)(v7 + 16) )
        goto LABEL_17;
      if ( v12 )
      {
        v13 = v11 - v10;
        while ( 1 )
        {
          v14 = *(_WORD *)&v10[v13];
          if ( v14 != *(_WORD *)v10 )
            break;
          v10 += 2;
          if ( !--v12 )
            goto LABEL_15;
        }
        v15 = v14 < *(_WORD *)v10 ? -1 : 1;
      }
      else
      {
LABEL_15:
        v15 = 0;
      }
      v16 = 1;
      if ( v15 )
LABEL_17:
        v16 = 0;
      std::wstring::~wstring((char **)&v20);
      if ( v16 )
        break;
      v7 += 32LL;
      if ( v7 == v6 )
        goto LABEL_20;
    }
  }
  std::vector<std::wstring>::_Tidy(&v18);
  return v8;
}

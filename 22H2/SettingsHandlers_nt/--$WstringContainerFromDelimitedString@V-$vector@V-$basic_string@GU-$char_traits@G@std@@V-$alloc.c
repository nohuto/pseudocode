/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x1801DE6E0
 * Callers:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DDD28 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(__int64 *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rcx
  _WORD *v5; // rbx
  _WORD *v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2;
  if ( a2[3] >= 8uLL )
    v4 = (_QWORD *)*a2;
  v5 = (_WORD *)v4 + a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  while ( a2 != (_QWORD *)v5 )
  {
    v6 = a2;
    do
    {
      if ( *v6 == 59 )
        break;
      ++v6;
    }
    while ( v6 != v5 );
    if ( a2 != (_QWORD *)v6 )
    {
      *(_QWORD *)&v12 = 0LL;
      *((_QWORD *)&v12 + 1) = 7LL;
      LOWORD(v11) = 0;
      v7 = ((char *)v6 - (char *)a2) >> 1;
      if ( v7 > 7 )
      {
        std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
          (char **)&v11,
          ((char *)v6 - (char *)a2) >> 1,
          a3,
          a2);
      }
      else
      {
        *(_QWORD *)&v12 = ((char *)v6 - (char *)a2) >> 1;
        v8 = 2 * v7;
        memmove_0(&v11, a2, 2 * v7);
        *(_WORD *)((char *)&v11 + v8) = 0;
      }
      v9 = a1[1];
      if ( a1[2] == v9 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a1, (_QWORD *)v9, (__int64)&v11);
      }
      else
      {
        *(_OWORD *)v9 = v11;
        *(_OWORD *)(v9 + 16) = v12;
        *(_QWORD *)&v12 = 0LL;
        *((_QWORD *)&v12 + 1) = 7LL;
        LOWORD(v11) = 0;
        a1[1] += 32LL;
      }
      std::wstring::~wstring((char **)&v11);
    }
    if ( v6 == v5 )
      break;
    a2 = v6 + 1;
  }
  return a1;
}

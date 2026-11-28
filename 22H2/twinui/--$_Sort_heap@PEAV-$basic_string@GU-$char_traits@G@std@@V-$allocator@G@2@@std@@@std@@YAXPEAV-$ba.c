/*
 * XREFs of ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18023EC98
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18023EB84 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180064824 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18018DFA4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x18023DEFC (--$_Adjust_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAX.c)
 */

signed __int64 __fastcall std::_Sort_heap<std::wstring *>(void **a1, __int64 a2)
{
  signed __int64 result; // rax
  void **v4; // rsi
  __int64 v5; // rdi
  void *v6[4]; // [rsp+20h] [rbp-38h] BYREF

  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( result > 32 )
  {
    v4 = (void **)(a2 - 32);
    v5 = 32LL - (_QWORD)a1;
    do
    {
      std::wstring::wstring((__int64)v6);
      std::wstring::assign(v4, a1);
      std::_Adjust_heap<std::wstring *,__int64,std::wstring>((__int64)a1, 0LL, ((char *)v4 - (char *)a1) >> 5, v6);
      std::wstring::_Tidy(v6, 1, 0LL);
      v4 -= 4;
      result = ((unsigned __int64)v4 + v5) & 0xFFFFFFFFFFFFFFE0uLL;
    }
    while ( result > 32 );
  }
  return result;
}

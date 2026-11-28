/*
 * XREFs of ??$_Insertion_sort1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x180240328
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x180240A54 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180064BFC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18018FE74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180202270 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

void __fastcall std::_Insertion_sort1<std::wstring *,std::wstring>(void **a1, void **a2)
{
  void **i; // rbx
  void **v5; // rbp
  void **v6; // rsi
  void *v7[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 4; i != a2; i += 4 )
    {
      v5 = i;
      std::wstring::wstring((__int64)v7);
      v6 = i;
      if ( (int)std::wstring::compare((__int64)v7, a1) >= 0 )
      {
        while ( 1 )
        {
          v6 -= 4;
          if ( (int)std::wstring::compare((__int64)v7, v6) >= 0 )
            break;
          std::wstring::assign(v5, v6);
          v5 = v6;
        }
      }
      else
      {
        if ( i != a1 )
        {
          do
          {
            v6 -= 4;
            std::wstring::assign(v6 + 4, v6);
          }
          while ( v6 != a1 );
        }
        v5 = a1;
      }
      std::wstring::assign(v5, v7);
      std::wstring::_Tidy(v7, 1, 0LL);
    }
  }
}

/*
 * XREFs of ??$_Insertion_sort1@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A091
 * Callers:
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

int __fastcall std::_Insertion_sort1<std::wstring *,std::wstring>(void **a1, void **a2, int a3)
{
  int result; // eax
  void **v4; // edi
  void **i; // esi
  int v6; // ebx
  void **v7; // ecx
  void **j; // edi
  void **v11; // [esp+18h] [ebp-24h]
  void *Src[6]; // [esp+1Ch] [ebp-20h] BYREF

  result = (int)a2;
  v4 = a1;
  if ( a1 != a2 )
  {
    for ( i = a1 + 6; i != a2; i += 6 )
    {
      std::wstring::wstring(Src, i);
      v6 = (int)i;
      if ( std::wstring::compare(Src, v4) >= 0 )
      {
        for ( j = i; ; j = (void **)v6 )
        {
          v6 -= 24;
          if ( std::wstring::compare(Src, (_DWORD *)v6) >= 0 )
            break;
          std::wstring::assign(j, v6, (void **)v6);
        }
        v11 = j;
        v4 = a1;
        v7 = v11;
      }
      else
      {
        if ( i != v4 )
        {
          do
          {
            v6 -= 24;
            std::wstring::assign((void **)(v6 + 24), v6, (void **)v6);
          }
          while ( (void **)v6 != v4 );
        }
        v7 = v4;
      }
      std::wstring::assign(v7, v6, Src);
      result = std::wstring::_Tidy(Src, v6, 1, 0);
    }
  }
  return result;
}

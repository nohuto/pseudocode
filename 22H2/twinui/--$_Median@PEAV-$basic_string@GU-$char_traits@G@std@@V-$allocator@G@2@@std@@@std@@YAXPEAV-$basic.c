/*
 * XREFs of ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18023E8FC
 * Callers:
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18023ED4C (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 * Callees:
 *     ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18023E81C (--$_Med3@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic_s.c)
 */

__int64 __fastcall std::_Median<std::wstring *>(char *a1, _QWORD *a2, char *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  char *v8; // r14
  char *v9; // rbp

  v5 = (a3 - a1) >> 5;
  if ( v5 <= 40 )
  {
    v8 = a1;
    v9 = a3;
  }
  else
  {
    v6 = 32 * ((v5 + 1) / 8);
    v7 = ((v5 + 1) / 8) << 6;
    v8 = &a1[v6];
    std::_Med3<std::wstring *>(a1, &a1[v6], &a1[v7]);
    std::_Med3<std::wstring *>(&a2[v6 / 0xFFFFFFFFFFFFFFF8uLL], a2, &a2[(unsigned __int64)v6 / 8]);
    v9 = &a3[-v6];
    std::_Med3<std::wstring *>(&a3[-v7], &a3[-v6], a3);
  }
  return std::_Med3<std::wstring *>(v8, a2, v9);
}

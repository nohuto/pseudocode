/*
 * XREFs of ??$_Make_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801D8E84
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180020FE0 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x1801D8F44 (--$_Pop_heap_hole_by_index@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 */

void __fastcall std::_Make_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int128 *v7; // rsi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int v10; // [rsp+20h] [rbp-68h]
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF

  v4 = (a2 - a1) >> 5;
  v6 = (a2 - a1) >> 6;
  if ( v6 > 0 )
  {
    v7 = (__int128 *)(a1 + 32 * v6);
    do
    {
      v7 -= 2;
      LOBYTE(v10) = a3;
      v8 = *v7;
      --v6;
      v9 = v7[1];
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 7LL;
      *(_WORD *)v7 = 0;
      v11[0] = v8;
      v11[1] = v9;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(a1, v6, v4, v11, v10);
      std::wstring::_Tidy_deallocate((char **)v11);
    }
    while ( v6 > 0 );
  }
}

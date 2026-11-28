/*
 * XREFs of ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180240C1C
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x180240A54 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180202270 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1802407CC (--$_Median@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x18024E8B0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

char **__fastcall std::_Unguarded_partition<std::wstring *>(char **a1, char *a2, char *a3)
{
  char *v5; // rbx
  char *v6; // rdi
  _QWORD *v7; // r11
  char *v8; // r11
  char *v9; // rsi
  char *v10; // rbp
  char *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  bool v15; // zf
  char *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  char *v23; // r14
  char *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  char **result; // rax

  v5 = &a2[32 * (((a3 - a2) >> 5) / 2)];
  std::_Median<std::wstring *>(a2, v5, a3 - 32);
  v6 = v5 + 32;
  if ( a2 < v5 )
  {
    do
    {
      if ( (int)std::wstring::compare((__int64)(v5 - 32), v5) < 0 )
        break;
      if ( (int)std::wstring::compare((__int64)v5, v7) < 0 )
        break;
      v5 = v8;
    }
    while ( a2 < v8 );
  }
  while ( v6 < a3
       && (int)std::wstring::compare((__int64)v6, v5) >= 0
       && (int)std::wstring::compare((__int64)v5, v6) >= 0 )
    v6 += 32;
  v9 = v6;
  v10 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v9 < a3 )
      {
        if ( (int)std::wstring::compare((__int64)v5, v9) < 0 )
          goto LABEL_15;
        if ( (int)std::wstring::compare((__int64)v9, v5) < 0 )
          break;
        v11 = v6;
        v6 += 32;
        if ( v11 != v9 )
        {
          std::wstring::_Swap_bx(v11, v9);
          v12 = *((_QWORD *)v11 + 2);
          *((_QWORD *)v11 + 2) = *((_QWORD *)v9 + 2);
          v13 = *((_QWORD *)v9 + 3);
          *((_QWORD *)v9 + 2) = v12;
          v14 = *((_QWORD *)v11 + 3);
          *((_QWORD *)v11 + 3) = v13;
          *((_QWORD *)v9 + 3) = v14;
        }
LABEL_15:
        v9 += 32;
      }
      v15 = v10 == a2;
      if ( v10 > a2 )
      {
        v16 = v10 - 32;
        do
        {
          if ( (int)std::wstring::compare((__int64)v16, v5) >= 0 )
          {
            if ( (int)std::wstring::compare((__int64)v5, v16) < 0 )
              break;
            v5 -= 32;
            if ( v5 != v16 )
            {
              std::wstring::_Swap_bx(v5, v16);
              v17 = *((_QWORD *)v5 + 2);
              *((_QWORD *)v5 + 2) = *((_QWORD *)v16 + 2);
              v18 = *((_QWORD *)v16 + 3);
              *((_QWORD *)v16 + 2) = v17;
              v19 = *((_QWORD *)v5 + 3);
              *((_QWORD *)v5 + 3) = v18;
              *((_QWORD *)v16 + 3) = v19;
            }
          }
          v10 -= 32;
          v16 -= 32;
        }
        while ( a2 < v10 );
        v15 = v10 == a2;
      }
      if ( v15 )
        break;
      v10 -= 32;
      if ( v9 != a3 )
      {
        if ( v9 != v10 )
        {
          std::wstring::_Swap_bx(v9, v10);
          v34 = *((_QWORD *)v9 + 2);
          *((_QWORD *)v9 + 2) = *((_QWORD *)v10 + 2);
          v35 = *((_QWORD *)v10 + 3);
          *((_QWORD *)v10 + 2) = v34;
          v36 = *((_QWORD *)v9 + 3);
          *((_QWORD *)v9 + 3) = v35;
          *((_QWORD *)v10 + 3) = v36;
        }
        goto LABEL_15;
      }
      v5 -= 32;
      if ( v10 != v5 )
      {
        std::wstring::_Swap_bx(v10, v5);
        v28 = *((_QWORD *)v10 + 2);
        *((_QWORD *)v10 + 2) = *((_QWORD *)v5 + 2);
        v29 = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 2) = v28;
        v30 = *((_QWORD *)v10 + 3);
        *((_QWORD *)v10 + 3) = v29;
        *((_QWORD *)v5 + 3) = v30;
      }
      v6 -= 32;
      if ( v5 != v6 )
      {
        std::wstring::_Swap_bx(v5, v6);
        v31 = *((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
        v32 = *((_QWORD *)v6 + 3);
        *((_QWORD *)v6 + 2) = v31;
        v33 = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 3) = v32;
        *((_QWORD *)v6 + 3) = v33;
      }
    }
    if ( v9 == a3 )
      break;
    if ( v6 != v9 && v5 != v6 )
    {
      std::wstring::_Swap_bx(v5, v6);
      v20 = *((_QWORD *)v5 + 2);
      *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
      v21 = *((_QWORD *)v6 + 3);
      *((_QWORD *)v6 + 2) = v20;
      v22 = *((_QWORD *)v5 + 3);
      *((_QWORD *)v5 + 3) = v21;
      *((_QWORD *)v6 + 3) = v22;
    }
    v23 = v9;
    v24 = v5;
    v5 += 32;
    v9 += 32;
    v6 += 32;
    if ( v24 != v23 )
    {
      std::wstring::_Swap_bx(v24, v23);
      v25 = *((_QWORD *)v24 + 2);
      *((_QWORD *)v24 + 2) = *((_QWORD *)v23 + 2);
      v26 = *((_QWORD *)v23 + 3);
      *((_QWORD *)v23 + 2) = v25;
      v27 = *((_QWORD *)v24 + 3);
      *((_QWORD *)v24 + 3) = v26;
      *((_QWORD *)v23 + 3) = v27;
    }
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}

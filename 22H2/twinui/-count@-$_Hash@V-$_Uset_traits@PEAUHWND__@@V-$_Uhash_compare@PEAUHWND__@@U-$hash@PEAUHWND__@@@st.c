/*
 * XREFs of ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800B0290
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x1800476B4 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800AC710 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
        _QWORD *a1,
        const unsigned __int8 *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r10
  _QWORD *v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rbp
  _QWORD *i; // r8
  _QWORD *v10; // r11
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v15; // rcx

  v4 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (__int64)a1,
         a2);
  v5 = a1[2];
  v6 = (_QWORD *)*a1;
  v7 = 2 * v4;
  v8 = 2 * v4;
  for ( i = *(_QWORD **)(v5 + 16 * v4); ; i = (_QWORD *)*i )
  {
    v10 = i;
    if ( *(_QWORD **)(v5 + 8 * v8) == v6 )
      v11 = (_QWORD *)*a1;
    else
      v11 = **(_QWORD ***)(v5 + 8 * v8 + 8);
    if ( i == v11 )
      goto LABEL_5;
    if ( i[2] == *(_QWORD *)a2 )
      break;
  }
  v12 = i;
  while ( 1 )
  {
    v15 = *(_QWORD **)(v5 + 8 * v8) == v6 ? (_QWORD *)*a1 : **(_QWORD ***)(v5 + 8 * v7 + 8);
    if ( i == v15 || *(_QWORD *)a2 != i[2] )
      break;
    i = (_QWORD *)*i;
  }
  if ( v10 == i )
  {
LABEL_5:
    v12 = (_QWORD *)*a1;
    i = (_QWORD *)*a1;
  }
  v13 = 0LL;
  while ( v12 != i )
  {
    v12 = (_QWORD *)*v12;
    ++v13;
  }
  return v13;
}

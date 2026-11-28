/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x100A7FDC
 * Callers:
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A7F6B (-HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@2@V32@0@Z @ 0x100A801B (-erase@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHW_ea_100A801B.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@V12@@2@ABQAUHWND__@@@Z @ 0x100BBF60 (-equal_range@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@.c)
 */

int __stdcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
        int a1)
{
  _DWORD *v1; // eax
  int v2; // esi
  _DWORD *v4; // [esp+8h] [ebp-8h] BYREF
  _DWORD *v5; // [esp+Ch] [ebp-4h] BYREF

  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
    &v4,
    a1);
  v1 = v4;
  v2 = 0;
  while ( v1 != v5 )
  {
    v1 = (_DWORD *)*v1;
    ++v2;
  }
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
    &v5,
    v4,
    v5);
  return v2;
}

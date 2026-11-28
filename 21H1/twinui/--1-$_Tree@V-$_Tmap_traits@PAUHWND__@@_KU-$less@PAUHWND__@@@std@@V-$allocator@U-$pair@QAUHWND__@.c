/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE@XZ @ 0x1028D0E8
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@0@Z @ 0x102930BA (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND.c)
 */

void __thiscall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::~_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>(
        void **this)
{
  _BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
    v2,
    *(_DWORD *)*this,
    *this);
  operator delete(*this);
}

/*
 * XREFs of _lambda_1a4e589bad2351af78741a1971a5c137_::operator() @ 0x1013FDEE
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z @ 0x102917C0 (-SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??A?$map@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@@std@@QAEAA_KABQAUHWND__@@@Z @ 0x1028DBBB (--A-$map@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@_K@std@@@3@@std@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x10293385 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWN.c)
 */

int __thiscall lambda_1a4e589bad2351af78741a1971a5c137_::operator()(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // edx
  _DWORD v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[4] = 0;
  v5[0] = *(_DWORD *)*this;
  if ( *(_BYTE *)this[1] && *(_BYTE *)this[2] )
  {
    v2 = (_DWORD *)std::map<HWND__ *,unsigned __int64>::operator[](v5);
    v3 = (_DWORD *)this[4];
    *v2 = *v3;
    v2[1] = v3[1];
  }
  else
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(v5);
  }
  return 0;
}

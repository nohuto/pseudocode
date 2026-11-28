/*
 * XREFs of _lambda_280099c53a831c2ac0c813630c7d4e20_::operator() @ 0x1013FE6A
 * Callers:
 *     ?SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z @ 0x10292920 (-SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??A?$map@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@@std@@QAEAA_KABQAUHWND__@@@Z @ 0x1028DBBB (--A-$map@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@_K@std@@@3@@std@@.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z @ 0x1028ECE1 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x10293385 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWN.c)
 */

void *__thiscall lambda_280099c53a831c2ac0c813630c7d4e20_::operator()(_DWORD **this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // edx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  _DWORD v10[4]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v11 = 0;
  v10[0] = **this;
  if ( *(_BYTE *)this[1] )
  {
    v2 = (_DWORD *)std::map<HWND__ *,unsigned __int64>::operator[](v10);
    v3 = this[3];
    *v2 = *v3;
    v2[1] = v3[1];
  }
  else
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(v10);
  }
  v11 = -1;
  v4 = (void *)CInputDialExperienceManager::HandleSuppressMenuEvent(
                 (CInputDialExperienceManager *)this[2],
                 *(_BYTE *)this[1] != 0,
                 *(_QWORD *)this[3]);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    470,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}

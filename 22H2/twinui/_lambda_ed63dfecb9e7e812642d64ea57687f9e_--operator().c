/*
 * XREFs of _lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator() @ 0x180264C38
 * Callers:
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x18026AF60 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x180264904 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180266104 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18026B8DC (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator_ea_18026B8DC.c)
 */

__int64 __fastcall lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator()(__int64 **a1)
{
  __int64 **v1; // rbx
  __int64 *v2; // rcx
  const char *v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v1 = a1;
    v10 = **a1;
    v2 = a1[2] + 73;
    if ( *(_BYTE *)v1[1] )
      *(_QWORD *)std::map<HWND__ *,unsigned __int64>::operator[](v2, (__int64)&v10) = *v1[3];
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        v2,
        &v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1D4,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
    v1 = a1;
  }
  v4 = CInputDialExperienceManager::HandleSuppressMenuEvent(
         (CInputDialExperienceManager *)v1[2],
         *(_BYTE *)v1[1] != 0,
         *v1[3]);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}

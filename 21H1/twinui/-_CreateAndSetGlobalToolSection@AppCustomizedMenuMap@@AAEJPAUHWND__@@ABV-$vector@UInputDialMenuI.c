/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029CD87
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029A464 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C178 (-SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@V-$allocato.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAEXABV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@Z @ 0x101BBE5A (-push_back@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienc.c)
 *     ??$make_shared@VMenuSection@@@std@@YG?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x102970BA (--$make_shared@VMenuSection@@@std@@YG-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 *     ??A?$map@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@@std@@QAEAAIABQAUHWND__@@@Z @ 0x102997FD (--A-$map@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@I@std@@@3@@std@@QA.c)
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 *     ?SetTools@MenuSection@@QAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C1F0 (-SetTools@MenuSection@@QAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 */

int __thiscall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(
        int this,
        int a2,
        const struct InputDialMenuItem **a3)
{
  int v4; // esi
  int v5; // edx
  int *v7; // eax
  int *v8; // eax
  int *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-44h]
  const char *v11; // [esp+4h] [ebp-40h]
  int v12; // [esp+8h] [ebp-3Ch]
  InputDialMenuItem **v13; // [esp+28h] [ebp-1Ch] BYREF
  std::_Ref_count_base *v14; // [esp+2Ch] [ebp-18h]
  int v15; // [esp+30h] [ebp-14h]
  int v16; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v15 = this;
  std::make_shared<MenuSection>(&v13);
  v16 = 0;
  if ( !v13 )
  {
    v4 = -2147024882;
    v5 = 1031;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (void *)v4,
      v10,
      v11,
      v12);
    v16 = -1;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    return v4;
  }
  v4 = MenuSection::SetTools(v13, a3);
  if ( v4 < 0 )
  {
    v5 = 1032;
    goto LABEL_3;
  }
  LOBYTE(v16) = 1;
  *v13 = 0;
  *std::map<HWND__ *,unsigned int>::operator[]((int **)(this + 8), &a2) = 1;
  v7 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((int *)this, (unsigned int *)&a2);
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::push_back(
    (int)v7,
    (int *)&v13);
  v16 = 0;
  v8 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((int *)this, (unsigned int *)&a2);
  v8[3] = 0;
  v8[4] = 0;
  v8[5] = 0;
  v9 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((int *)this, (unsigned int *)&a2);
  v9[6] = 0;
  v9[7] = 0;
  v9[8] = 0;
  v16 = -1;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return 0;
}

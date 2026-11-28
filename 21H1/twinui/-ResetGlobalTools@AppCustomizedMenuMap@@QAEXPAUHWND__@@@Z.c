/*
 * XREFs of ?ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z @ 0x1029B9D6
 * Callers:
 *     ?ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z @ 0x102A2159 (-ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ?SetTools@MenuSection@@QAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C1F0 (-SetTools@MenuSection@@QAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

void __thiscall AppCustomizedMenuMap::ResetGlobalTools(AppCustomizedMenuMap *this, HWND a2)
{
  struct InputDialCustomizedAppToolsInfo *v3; // esi
  void *GlobalToolsForApp; // eax
  AppCustomizedMenuMap *v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+8h] [ebp-28h]
  _DWORD v9[3]; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+1Ch] [ebp-14h] BYREF
  int v11[4]; // [esp+20h] [ebp-10h] BYREF
  void *retaddr; // [esp+34h] [ebp+4h]

  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (int *)this,
    v11,
    &a2);
  v3 = (struct InputDialCustomizedAppToolsInfo *)v11[0];
  if ( v11[0] != *(_DWORD *)this )
  {
    memset(v9, 0, sizeof(v9));
    v11[3] = 0;
    v10 = -1;
    GlobalToolsForApp = (void *)AppCustomizedMenuMap::_GetGlobalToolsForApp(L"Global", &v10, v9);
    if ( (int)GlobalToolsForApp >= 0 )
      goto LABEL_4;
    do
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        GlobalToolsForApp,
        v6,
        v7,
        v8);
LABEL_4:
      v3 = (struct InputDialCustomizedAppToolsInfo *)((char *)v3 + 20);
      MenuSection::SetTools(v9);
      GlobalToolsForApp = (void *)AppCustomizedMenuMap::_ResetActiveToolIndex(v5, v3);
    }
    while ( (int)GlobalToolsForApp < 0 );
    std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)v9);
  }
}

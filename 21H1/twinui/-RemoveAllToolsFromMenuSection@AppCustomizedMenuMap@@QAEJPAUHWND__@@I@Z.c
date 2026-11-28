/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029B680
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z @ 0x102A1FDC (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?RemoveAllTools@MenuSection@@QAEJXZ @ 0x1029B639 (-RemoveAllTools@MenuSection@@QAEJXZ.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPA_N@Z @ 0x1029E193 (-_GetMenuSectionById@AppCustomizedMenuMap@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

void *__thiscall AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int a3)
{
  struct InputDialCustomizedAppToolsInfo *v4; // edi
  int v5; // esi
  _DWORD *v6; // ecx
  AppCustomizedMenuMap *v7; // ecx
  void *active; // eax
  void *v9; // edi
  unsigned int v11; // [esp+0h] [ebp-40h]
  const char *v12; // [esp+4h] [ebp-3Ch]
  int v13; // [esp+8h] [ebp-38h]
  _DWORD *v14[5]; // [esp+14h] [ebp-2Ch] BYREF
  int v15; // [esp+28h] [ebp-18h] BYREF
  int v16; // [esp+2Ch] [ebp-14h] BYREF
  char v17[9]; // [esp+33h] [ebp-Dh] BYREF
  int v18; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    181,
    "RemoveAllToolsFromMenuSection: %d for 0x%08x",
    a3,
    a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (int *)this,
    &v16,
    &a2);
  if ( v16 == *(_DWORD *)this )
    return 0;
  v4 = (struct InputDialCustomizedAppToolsInfo *)(v16 + 20);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v14, (_DWORD **)(v16 + 20));
  v18 = 0;
  v17[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(&v15, v14, a3, v17);
  if ( !v17[0] )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v14);
    return 0;
  }
  v5 = *(_DWORD *)(v15 + 4);
  v6 = *(_DWORD **)v15;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
  v14[4] = (_DWORD *)v5;
  v14[3] = v6;
  LOBYTE(v18) = 1;
  MenuSection::RemoveAllTools((MenuSection *)v6);
  active = (void *)AppCustomizedMenuMap::_ResetActiveToolIndex(v7, v4);
  v9 = active;
  if ( (int)active >= 0 )
  {
    LOBYTE(v18) = 0;
    if ( v5 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    450,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active,
    v11,
    v12,
    v13);
  LOBYTE(v18) = 0;
  if ( v5 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v14);
  return v9;
}

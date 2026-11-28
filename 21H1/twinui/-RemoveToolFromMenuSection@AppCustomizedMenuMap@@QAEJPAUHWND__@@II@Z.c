/*
 * XREFs of ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0
 * Callers:
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A20CB (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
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
 *     ?RemoveTool@MenuSection@@QAEJABI@Z @ 0x1029B874 (-RemoveTool@MenuSection@@QAEJABI@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPA_N@Z @ 0x1029E193 (-_GetMenuSectionById@AppCustomizedMenuMap@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

void *__thiscall AppCustomizedMenuMap::RemoveToolFromMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  struct InputDialCustomizedAppToolsInfo *v5; // edi
  int v6; // esi
  _DWORD *v7; // ecx
  AppCustomizedMenuMap *v8; // ecx
  void *active; // eax
  void *v10; // edi
  unsigned int v12; // [esp+0h] [ebp-3Ch]
  const char *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+8h] [ebp-34h]
  _DWORD *v15[5]; // [esp+10h] [ebp-2Ch] BYREF
  int v16; // [esp+24h] [ebp-18h] BYREF
  int v17; // [esp+28h] [ebp-14h] BYREF
  char v18[9]; // [esp+2Fh] [ebp-Dh] BYREF
  int v19; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    157,
    "RemoveToolFromMenuSection: %d from section %d for 0x%08x",
    a4,
    a3,
    a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (int *)this,
    &v17,
    &a2);
  if ( v17 == *(_DWORD *)this )
    return 0;
  v5 = (struct InputDialCustomizedAppToolsInfo *)(v17 + 20);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v15, (_DWORD **)(v17 + 20));
  v19 = 0;
  v18[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(&v16, v15, a3, v18);
  if ( !v18[0] )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v15);
    return 0;
  }
  v6 = *(_DWORD *)(v16 + 4);
  v7 = *(_DWORD **)v16;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
  v15[4] = (_DWORD *)v6;
  v15[3] = v7;
  LOBYTE(v19) = 1;
  MenuSection::RemoveTool((MenuSection *)v7, &a4);
  active = (void *)AppCustomizedMenuMap::_ResetActiveToolIndex(v8, v5);
  v10 = active;
  if ( (int)active >= 0 )
  {
    LOBYTE(v19) = 0;
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    426,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active,
    v12,
    v13,
    v14);
  LOBYTE(v19) = 0;
  if ( v6 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v15);
  return v10;
}

/*
 * XREFs of ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F
 * Callers:
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x102A206A (-RemoveCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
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
 *     ?Uninitialize@MenuSection@@QAEJUEventRegistrationToken@@@Z @ 0x1029C7EB (-Uninitialize@MenuSection@@QAEJUEventRegistrationToken@@@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPA_N@Z @ 0x1029E193 (-_GetMenuSectionById@AppCustomizedMenuMap@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x102A04A8 (-erase@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 */

void *__thiscall AppCustomizedMenuMap::RemoveMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int a3,
        struct EventRegistrationToken a4)
{
  struct InputDialCustomizedAppToolsInfo *v5; // ebx
  int v6; // esi
  int v7; // edi
  _DWORD *v8; // ecx
  AppCustomizedMenuMap *v9; // ecx
  void *active; // eax
  void *v11; // esi
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  _DWORD *v16[5]; // [esp+10h] [ebp-30h] BYREF
  char v17[4]; // [esp+24h] [ebp-1Ch] BYREF
  int v18; // [esp+28h] [ebp-18h] BYREF
  int v19; // [esp+2Ch] [ebp-14h] BYREF
  char v20[9]; // [esp+33h] [ebp-Dh] BYREF
  int v21; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    106,
    "RemoveMenuSection: %d for 0x%08x",
    a3,
    a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (int *)this,
    &v19,
    &a2);
  if ( v19 == *(_DWORD *)this )
    return 0;
  v5 = (struct InputDialCustomizedAppToolsInfo *)(v19 + 20);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v16, (_DWORD **)(v19 + 20));
  v21 = 0;
  v20[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(&v18, v16, a3, v20);
  if ( !v20[0] )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v16);
    return 0;
  }
  v6 = v18;
  v7 = *(_DWORD *)(v18 + 4);
  v8 = *(_DWORD **)v18;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
  v16[4] = (_DWORD *)v7;
  v16[3] = v8;
  LOBYTE(v21) = 1;
  MenuSection::Uninitialize((MenuSection *)v8, a4);
  std::vector<std::shared_ptr<MenuSection>>::erase(v17, v6);
  active = (void *)AppCustomizedMenuMap::_ResetActiveToolIndex(v9, v5);
  v11 = active;
  if ( (int)active >= 0 )
  {
    LOBYTE(v21) = 0;
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    376,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active,
    v13,
    v14,
    v15);
  LOBYTE(v21) = 0;
  if ( v7 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v16);
  return v11;
}

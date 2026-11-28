/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A24F9 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z @ 0x1029AD84 (-GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z.c)
 *     ?Invoke@MenuSection@@QAEJIPBG@Z @ 0x1029AE3D (-Invoke@MenuSection@@QAEJIPBG@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPA_N@Z @ 0x1029E193 (-_GetMenuSectionById@AppCustomizedMenuMap@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AAEIABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1029E299 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AAEIABV-$vector@V-$shared_ptr@VMenuS.c)
 */

void *__thiscall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5)
{
  int v6; // esi
  HWND v7; // edi
  signed int v8; // eax
  volatile signed __int32 *v9; // ebx
  MenuSection *v10; // ecx
  int ItemIndexFromId; // eax
  _DWORD *v12; // edi
  _DWORD *v13; // esi
  unsigned int *v14; // edi
  const unsigned __int16 *v15; // eax
  signed int v16; // esi
  void *v17; // eax
  void *v18; // edi
  signed int v20; // [esp-8h] [ebp-5Ch]
  unsigned int v21; // [esp+0h] [ebp-54h]
  const char *v22; // [esp+4h] [ebp-50h]
  int v23; // [esp+8h] [ebp-4Ch]
  int ViewIndexFromSectionAndItemIndex; // [esp+18h] [ebp-3Ch]
  unsigned int v25; // [esp+1Ch] [ebp-38h]
  unsigned int v26; // [esp+20h] [ebp-34h]
  int v27; // [esp+24h] [ebp-30h]
  _DWORD *v29[3]; // [esp+2Ch] [ebp-28h] BYREF
  int v30; // [esp+38h] [ebp-1Ch] BYREF
  signed int v31; // [esp+3Ch] [ebp-18h] BYREF
  bool v32[13]; // [esp+43h] [ebp-11h] BYREF
  int v33; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    205,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (int *)this,
    &v30,
    &a2);
  v6 = v30;
  if ( v30 == *(_DWORD *)this )
    return 0;
  v7 = a3;
  if ( *(HWND *)(v30 + 16) != a3 && (!IsShellFrameWindow(a3) || GetModernAppWindow(v7) != *(_DWORD *)(v6 + 16)) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      236,
      "Foreground window 0x%08x does not match passed in window",
      v7);
    return 0;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v29, (_DWORD **)(v6 + 20));
  v33 = 0;
  v32[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(&v31, v29, a4, v32);
  if ( !v32[0] )
  {
LABEL_19:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v29);
    return 0;
  }
  v8 = v31;
  v9 = *(volatile signed __int32 **)(v31 + 4);
  v10 = *(MenuSection **)v31;
  if ( v9 )
    _InterlockedIncrement(v9 + 1);
  LOBYTE(v33) = 1;
  v31 = (signed int)(v8 - (unsigned int)v29[0]) >> 3;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v10, &a5, v32);
  v27 = ItemIndexFromId;
  if ( !v32[0] )
  {
LABEL_17:
    LOBYTE(v33) = 0;
    if ( v9 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
    goto LABEL_19;
  }
  v12 = (_DWORD *)(v6 + 44);
  v13 = (_DWORD *)(v6 + 32);
  *v12++ = *v13++;
  v20 = v31;
  *v12 = *v13;
  v12[1] = v13[1];
  ViewIndexFromSectionAndItemIndex = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                                       v29,
                                       v20,
                                       ItemIndexFromId);
  v25 = a4;
  v14 = (unsigned int *)(v30 + 32);
  v26 = a5;
  *(_DWORD *)(v30 + 32) = ViewIndexFromSectionAndItemIndex;
  ++v14;
  v15 = (const unsigned __int16 *)((char *)this + 116);
  *v14 = v25;
  v14[1] = v26;
  if ( *((_DWORD *)this + 34) >= 8u )
    v15 = *(const unsigned __int16 **)v15;
  v16 = v31;
  v17 = MenuSection::Invoke((MenuSection *)v29[0][2 * v31], a5, v15);
  v18 = v17;
  if ( (int)v17 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      230,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *(_DWORD *)(v30 + 32),
      v16,
      v27);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    485,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v17,
    v21,
    v22,
    v23);
  LOBYTE(v33) = 0;
  if ( v9 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v29);
  return v18;
}

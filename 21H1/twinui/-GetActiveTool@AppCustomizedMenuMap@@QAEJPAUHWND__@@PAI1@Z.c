/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654
 * Callers:
 *     ?GetActiveItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PAI1@Z @ 0x102A1E1F (-GetActiveItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PAI1@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029ADCD (-GetTools@MenuSection@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E22D (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenu.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

int __thiscall AppCustomizedMenuMap::GetActiveTool(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v5; // edi
  int v6; // ebx
  int v7; // esi
  volatile signed __int32 *v8; // edi
  unsigned int *v9; // ecx
  unsigned int *v10; // esi
  _DWORD **v12; // [esp-4h] [ebp-44h]
  unsigned int v13; // [esp-4h] [ebp-44h]
  _DWORD *v14[3]; // [esp+10h] [ebp-30h] BYREF
  _DWORD v15[4]; // [esp+1Ch] [ebp-24h] BYREF
  volatile signed __int32 *v16; // [esp+2Ch] [ebp-14h] BYREF
  _DWORD v17[3]; // [esp+30h] [ebp-10h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    246,
    "Get Active Tools: for 0x%08x",
    a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (int *)this,
    (int *)&v16,
    &a2);
  if ( v16 != *(volatile signed __int32 **)this )
  {
    v5 = *((_DWORD *)v16 + 8);
    v12 = (_DWORD **)(v16 + 5);
    v16 = 0;
    v17[0] = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v14, v12);
    v18 = 0;
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v14, v5, &v16, v17) )
    {
      v6 = v17[0];
      v7 = (int)v16;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        5,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        v5,
        v16,
        v17[0]);
      v8 = (volatile signed __int32 *)v14[0][2 * v7 + 1];
      v9 = (unsigned int *)v14[0][2 * v7];
      if ( v8 )
        _InterlockedIncrement(v8 + 1);
      v16 = v8;
      v15[3] = v9;
      v10 = a3;
      *a3 = *v9;
      memset(v15, 0, 12);
      LOBYTE(v18) = 2;
      MenuSection::GetTools(v15);
      v13 = *(_DWORD *)(120 * v6 + v15[0]);
      *a4 = v13;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        11,
        "Translated SectionId = %d, ItemId = %d",
        *v10,
        v13);
      std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)v15);
      LOBYTE(v18) = 0;
      if ( v8 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v14);
  }
  return 0;
}

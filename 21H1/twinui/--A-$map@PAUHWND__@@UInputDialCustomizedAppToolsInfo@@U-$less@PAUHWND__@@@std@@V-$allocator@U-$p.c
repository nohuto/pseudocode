/*
 * XREFs of ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x10299CCA (-AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectable@@@Found.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30 (-SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialComm.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C178 (-SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@V-$allocato.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029CD87 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV-$vector@UInputDialMenuI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x101BBE28 (-lower_bound@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@.c)
 *     ??$_Buynode@U?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x10295839 (--$_Buynode@U-$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@-$_Tree_buy@U-$pair@QAUH.c)
 *     ??$_Insert_hint@AAU?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AAU?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@1@@Z @ 0x1029635D (--$_Insert_hint@AAU-$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAU-$_Tree_node@U-$.c)
 *     ??0InputDialCustomizedAppToolsInfo@@QAE@$$QAU0@@Z @ 0x10297D3E (--0InputDialCustomizedAppToolsInfo@@QAE@$$QAU0@@Z.c)
 */

int *__thiscall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](int *this, unsigned int *a2)
{
  int *v3; // esi
  unsigned int v4; // edx
  int v5; // eax
  int *v7; // [esp+10h] [ebp-60h] BYREF
  unsigned int v8; // [esp+14h] [ebp-5Ch] BYREF
  _DWORD v9[9]; // [esp+18h] [ebp-58h] BYREF
  _DWORD v10[12]; // [esp+3Ch] [ebp-34h] BYREF
  int v11; // [esp+6Ch] [ebp-4h]

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
    this,
    &v7,
    a2);
  v3 = v7;
  v4 = *a2;
  if ( v7 == (int *)*this || v4 < v7[4] )
  {
    memset(v10, 0, 36);
    v11 = 0;
    v8 = v4;
    InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo(v9, v10);
    LOBYTE(v11) = 1;
    v5 = std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode<std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>>(&v8);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
      (int **)this,
      &v7,
      v3,
      (unsigned int *)(v5 + 16),
      v5);
    v3 = v7;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v9);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v10);
  }
  return v3 + 5;
}

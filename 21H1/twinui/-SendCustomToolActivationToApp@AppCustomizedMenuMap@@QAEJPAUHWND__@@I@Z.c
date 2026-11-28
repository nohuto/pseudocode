/*
 * XREFs of ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029BD9C
 * Callers:
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AAEJH@Z @ 0x102A5BE9 (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AAEJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?Invoke@MenuSection@@QAEJIPBG@Z @ 0x1029AE3D (-Invoke@MenuSection@@QAEJIPBG@Z.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PAUHWND__@@@Z @ 0x1029D3B8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E22D (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenu.c)
 */

void *__thiscall AppCustomizedMenuMap::SendCustomToolActivationToApp(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int a3)
{
  char *v4; // esi
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  _DWORD *v10[3]; // [esp+8h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(&v13, a2);
  if ( v13 != *(_DWORD *)this )
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v10, (_DWORD **)(v13 + 20));
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v10, a3, &v12, &v11) )
    {
      v4 = (char *)this + 116;
      if ( *((_DWORD *)v4 + 5) >= 8u )
        v4 = *(char **)v4;
      v5 = MenuSection::Invoke(
             (MenuSection *)v10[0][2 * v12],
             *(_DWORD *)(120 * v11 + *(_DWORD *)(v10[0][2 * v12] + 4)),
             (const unsigned __int16 *)v4);
      v6 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          882,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v5,
          v8,
          v9,
          (int)v10[0]);
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v10);
        return v6;
      }
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v10);
  }
  return 0;
}

/*
 * XREFs of ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F
 * Callers:
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4EBB (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5827 (-_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ @ 0x102A364E (-UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PA_N@Z @ 0x102A3BF6 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AAEJAAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A5ACF (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AAEJAAV-$vector@UInputDialMen.c)
 */

void *__thiscall InputDialMenuStateModel::_EnsureMenuPopulated(InputDialMenuStateModel *this)
{
  void *CurrentMenuItems; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-30h]
  const char *v6; // [esp+4h] [ebp-2Ch]
  int v7; // [esp+8h] [ebp-28h]
  void **v8[3]; // [esp+14h] [ebp-1Ch] BYREF
  _BYTE v9[9]; // [esp+23h] [ebp-Dh] BYREF
  int v10; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  InputDialMenuStateModel::UpdateActiveApp(this);
  memset(v8, 0, sizeof(v8));
  v10 = 0;
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((HWND *)this, (int)v8);
  if ( (int)CurrentMenuItems < 0 )
  {
    v3 = 641;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      CurrentMenuItems,
      v5,
      v6,
      v7);
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 192) )
  {
    CurrentMenuItems = InputDialMenuStateModel::_DoesMenuNeedsRefreshing((int *)this, (int)v8, v9);
    if ( (int)CurrentMenuItems < 0 )
    {
      v3 = 651;
      goto LABEL_14;
    }
    if ( v9[0] )
    {
      CurrentMenuItems = (void *)InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, v8);
      if ( (int)CurrentMenuItems < 0 )
      {
        v3 = 654;
        goto LABEL_14;
      }
    }
  }
  else
  {
    CurrentMenuItems = (void *)InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, v8);
    if ( (int)CurrentMenuItems < 0 )
    {
      v3 = 645;
      goto LABEL_14;
    }
    *((_BYTE *)this + 192) = 1;
  }
  CurrentMenuItems = 0;
LABEL_8:
  std::vector<InputDialMenuItem>::_Tidy(v8);
  return CurrentMenuItems;
}

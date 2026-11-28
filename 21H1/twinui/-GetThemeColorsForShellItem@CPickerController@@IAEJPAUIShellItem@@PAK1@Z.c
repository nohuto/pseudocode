/*
 * XREFs of ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487
 * Callers:
 *     ?OnFolderChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z @ 0x10337930 (-OnFolderChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 *     ?GetAppID@@YGJPAUIShellItem@@PAPAG@Z @ 0x103238CE (-GetAppID@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IsApp@@YG_NPAUIShellItem@@@Z @ 0x10324D17 (-IsApp@@YG_NPAUIShellItem@@@Z.c)
 */

void *__thiscall CPickerController::GetThemeColorsForShellItem(
        CPickerController *this,
        struct IShellItem *a2,
        ULONG *a3,
        unsigned int *pulRet)
{
  void *AppID; // eax
  void *As; // esi
  void *v6; // eax
  LPVOID v7; // edi
  int v8; // edx
  int v10[5]; // [esp-18h] [ebp-40h] BYREF
  struct IShellItem *v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v16[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *pulRet = -1;
  *a3 = -1;
  if ( !IsHighContrast() && IsApp(v11) )
  {
    pv = 0;
    v17 = 0;
    CoTaskMemFree(0);
    AppID = (void *)GetAppID((int)a2, (PWSTR *)&pv);
    As = AppID;
    if ( (int)AppID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        361,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\controller.cpp",
        AppID,
        (unsigned int)v11,
        v12,
        v13);
LABEL_15:
      v17 = -1;
      CoTaskMemFree(pv);
      return As;
    }
    ppv = 0;
    LOBYTE(v17) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v6 = (void *)CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0,
                   3u,
                   &_GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
                   &ppv);
    As = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        364,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\controller.cpp",
        v6,
        (unsigned int)v11,
        v12,
        v13);
LABEL_14:
      LOBYTE(v17) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      goto LABEL_15;
    }
    v16[0] = 0;
    LOBYTE(v17) = 2;
    v7 = ppv;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v16);
    As = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, LPVOID, GUID *, int *))(*(_DWORD *)v7 + 16))(
                   *(_DWORD *)(*(_DWORD *)v7 + 16),
                   v7,
                   0,
                   pv,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   v16);
    if ( (int)As < 0 )
    {
      v8 = 367;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\controller.cpp",
        As,
        (unsigned int)v11,
        v12,
        v13);
      LOBYTE(v17) = 1;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v16);
      goto LABEL_14;
    }
    qmemcpy(v10, PKEY_Tile_Foreground, sizeof(v10));
    As = (void *)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                   v16,
                   v10[0],
                   v10[1],
                   v10[2],
                   v10[3],
                   v10[4],
                   pulRet);
    if ( (int)As < 0 )
    {
      v8 = 368;
      goto LABEL_13;
    }
    qmemcpy(v10, PKEY_Tile_Background, sizeof(v10));
    As = (void *)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                   v16,
                   v10[0],
                   v10[1],
                   v10[2],
                   v10[3],
                   v10[4],
                   a3);
    if ( (int)As < 0 )
    {
      v8 = 369;
      goto LABEL_13;
    }
    LOBYTE(v17) = 1;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v16);
    LOBYTE(v17) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v17 = -1;
    CoTaskMemFree(pv);
  }
  return 0;
}

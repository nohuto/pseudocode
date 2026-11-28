/*
 * XREFs of _SHSetLocalizedName@12 @ 0x69A75640
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     ?CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x69A92F69 (-CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SetResourceDisplayName@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PBGH@Z @ 0x69C15B90 (-SetResourceDisplayName@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PBGH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z @ 0x69C3BE5A (-s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WriteSetupErrorLogEntry @ 0x69A67D0C (_WriteSetupErrorLogEntry.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x69A72FA5 (BindCtx_CreateWithObjectParam_3.c)
 *     ?SHSetLocalizedNameOnItem@@YGJPAUIShellItem@@PBGH@Z @ 0x69A739B1 (-SHSetLocalizedNameOnItem@@YGJPAUIShellItem@@PBGH@Z.c)
 */

HRESULT __stdcall SHSetLocalizedName(PCWSTR pszPath, PCWSTR pszResModule, int idsRes)
{
  char *v3; // eax
  char *v4; // ebx
  int v5; // esi
  char *v6; // eax
  char *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-1Ch]
  int v10; // [esp+4h] [ebp-18h]
  IBindCtx *pbc; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v3 = (char *)SHCoInitialize();
  v4 = v3;
  v5 = (int)v3;
  if ( (int)v3 < 0 )
  {
    WriteSetupErrorLogEntry(pszPath, v3, L"SHSetLocalizedName failed SHCoInitialize: %s - 0x%08x\n", pszPath, v3);
  }
  else
  {
    pbc = 0;
    v5 = BindCtx_CreateWithObjectParam_3(&pbc);
    if ( v5 >= 0 )
    {
      ppv = 0;
      v6 = (char *)SHCreateItemFromParsingName(pszPath, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v5 = (int)v6;
      if ( (int)v6 < 0 )
      {
        WriteSetupErrorLogEntry(
          pszPath,
          v6,
          L"SHSetLocalizedName failed SHCreateItemFromParsingName: %s - 0x%08x\n",
          pszPath,
          v6);
      }
      else
      {
        v7 = (char *)SHSetLocalizedNameOnItem(pszResModule, (int)ppv, (struct IShellItem *)idsRes, v9, v10);
        v5 = (int)v7;
        if ( (int)v7 < 0 )
          WriteSetupErrorLogEntry(
            pszPath,
            v7,
            L"SHSetLocalizedName failed SHSetLocalizedNameOnItem: %s - 0x%08x\n",
            pszPath,
            v7);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pbc);
  }
  if ( !v4 )
    CoUninitialize();
  return v5;
}

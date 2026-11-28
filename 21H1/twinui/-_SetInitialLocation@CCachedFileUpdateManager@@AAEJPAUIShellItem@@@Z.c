/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z @ 0x1032D4C0
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z @ 0x1032D288 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020D98E (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShellIte.c)
 *     ?GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x1028533D (-GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1032AFFE (BindCtx_CreateWithObjectParam_2.c)
 */

HRESULT __thiscall CCachedFileUpdateManager::_SetInitialLocation(IUnknown **this, IUnknown *a2)
{
  HRESULT UpdateInformation; // edi
  const WCHAR *StringRawBuffer; // eax
  HSTRING *v6; // [esp+0h] [ebp-38h]
  HSTRING *v7; // [esp+4h] [ebp-34h]
  struct SUpdateContext *v8; // [esp+8h] [ebp-30h]
  struct IPropertyStore **v9; // [esp+Ch] [ebp-2Ch]
  int v10; // [esp+18h] [ebp-20h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-1Ch] BYREF
  void *ppv; // [esp+20h] [ebp-18h] BYREF
  LPBC v13; // [esp+24h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+28h] [ebp-10h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  string = 0;
  v15 = 0;
  UpdateInformation = GetUpdateInformation(0, a2, (struct IShellItem *)&string, v6, v7, v8, v9);
  if ( UpdateInformation >= 0 )
  {
    ppv = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &ppv);
    if ( UpdateInformation >= 0 )
    {
      punk[0] = 0;
      LOBYTE(v15) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
      UpdateInformation = SHCreateItemFromRelativeName(
                            (IShellItem *)ppv,
                            StringRawBuffer,
                            0,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)punk);
      if ( UpdateInformation >= 0 )
      {
        v13 = 0;
        LOBYTE(v15) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        UpdateInformation = BindCtx_CreateWithObjectParam_2(&v13);
        if ( UpdateInformation >= 0 )
        {
          v10 = 0;
          LOBYTE(v15) = 4;
          UpdateInformation = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(punk, &v10);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = (*(int (__thiscall **)(_DWORD, int, LPBC))(*(_DWORD *)v10 + 48))(
                                  *(_DWORD *)(*(_DWORD *)v10 + 48),
                                  v10,
                                  v13);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(this + 18, punk[0]);
              IUnknown_Set(this + 20, punk[0]);
            }
          }
          LOBYTE(v15) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        }
        LOBYTE(v15) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
      }
      LOBYTE(v15) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
    }
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  v15 = -1;
  if ( string )
    WindowsDeleteString(string);
  return UpdateInformation;
}

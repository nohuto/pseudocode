/*
 * XREFs of ?GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x1028533D
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z @ 0x1028727F (-SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PAUIStorageFile@Storage@Windows@@@Z @ 0x1031EF24 (-RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISP.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z @ 0x1032D4C0 (-_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?GetUpdateInformationFromBuffer@@YGJPBXIPAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x102853BB (-GetUpdateInformationFromBuffer@@YGJPBXIPAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@.c)
 */

HRESULT __userpurge GetUpdateInformation@<eax>(
        _DWORD *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IShellItem *a3,
        HSTRING *a4,
        HSTRING *a5,
        struct SUpdateContext *a6,
        struct IPropertyStore **a7)
{
  int v8; // ecx
  HRESULT UpdateInformationFromBuffer; // esi
  HSTRING *v10; // ecx
  LPITEMIDLIST v11; // eax
  struct SUpdateContext *v13; // [esp+0h] [ebp-10h]
  struct IPropertyStore **v14; // [esp+4h] [ebp-Ch]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-4h] BYREF

  if ( a1 )
    *a1 = 0;
  if ( a3 )
    a3->lpVtbl = 0;
  ppidl = 0;
  UpdateInformationFromBuffer = SHGetIDListFromObject(a2, &ppidl);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v10 = (HSTRING *)ILFindHiddenIDOn(-1091633117, ppidl, (const struct _HIDDENITEMID *)UpdateInformationFromBuffer, v8);
    if ( v10 )
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer(a1, (unsigned int)a3, v10, v10, v13, v14);
    else
      UpdateInformationFromBuffer = -2147023728;
  }
  v11 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v11);
  return UpdateInformationFromBuffer;
}

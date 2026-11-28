/*
 * XREFs of _ShouldUseStorageProviderViews@4 @ 0x69A5C04E
 * Callers:
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20 (-_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 */

char __thiscall ShouldUseStorageProviderViews(void *this)
{
  char v2; // bl
  unsigned int v3; // ebx
  void *v4; // eax
  unsigned int v6; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v7; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  void *v9; // [esp+18h] [ebp-8h] BYREF

  ppv = 0;
  v2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered() )
    goto LABEL_10;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  if ( SHCoCreateInstance(0, &CLSID_SyncRootManager, 0, &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv) < 0 )
    goto LABEL_10;
  v9 = 0;
  v7 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, void *, void **, _DWORD, unsigned int *))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         this,
         &v9,
         0,
         &v7) < 0 )
  {
    v3 = v7 >> 2;
  }
  else
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 84))(
           *(_DWORD *)(*(_DWORD *)v9 + 84),
           v9,
           &v6) < 0 )
      goto LABEL_8;
    v3 = v6 >> 1;
  }
  v2 = v3 & 1;
LABEL_8:
  v4 = v9;
  if ( v9 )
  {
    v9 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return v2;
}

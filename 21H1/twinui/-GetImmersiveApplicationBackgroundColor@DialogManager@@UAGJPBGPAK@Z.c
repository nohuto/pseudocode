/*
 * XREFs of ?GetImmersiveApplicationBackgroundColor@DialogManager@@UAGJPBGPAK@Z @ 0x1022FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

HRESULT __stdcall DialogManager::GetImmersiveApplicationBackgroundColor(
        DialogManager *this,
        const unsigned __int16 *a2,
        unsigned int *pulRet)
{
  void *v3; // eax
  HRESULT As; // esi
  LPVOID v5; // edi
  void *v6; // eax
  int v8[5]; // [esp-18h] [ebp-2Ch] BYREF
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF
  int v13; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0,
                 3u,
                 &_GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
                 &ppv);
  As = (HRESULT)v3;
  if ( (int)v3 >= 0 )
  {
    v5 = ppv;
    v13 = 0;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const unsigned __int16 *, GUID *, int *))(*(_DWORD *)v5 + 16))(
                   *(_DWORD *)(*(_DWORD *)v5 + 16),
                   v5,
                   0,
                   a2,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v13);
    As = (HRESULT)v6;
    if ( (int)v6 >= 0 )
    {
      qmemcpy(v8, PKEY_Tile_Background, sizeof(v8));
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
             &v13,
             v8[0],
             v8[1],
             v8[2],
             v8[3],
             v8[4],
             pulRet);
      if ( As >= 0 )
        As = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        110,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
        v6,
        v9,
        v10,
        v11);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      107,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
      v3,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return As;
}

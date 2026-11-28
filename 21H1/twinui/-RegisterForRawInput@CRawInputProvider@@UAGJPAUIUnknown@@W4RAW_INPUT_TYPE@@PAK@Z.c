/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z @ 0x10347AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABURawInputRegistrationInfo@CRawInputProvider@@PAU23@@Z @ 0x10347CC6 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103480E9 (-_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481A5 (-_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481CF (-_RegisterMouseRawInput@CRawInputProvider@@AAEX_N@Z.c)
 */

int __stdcall CRawInputProvider::RegisterForRawInput(int a1, CFileExtensionVector *a2, int a3, int *a4)
{
  int v4; // ecx
  CRawInputProvider *v5; // esi
  _DWORD v7[2]; // [esp+Ch] [ebp-18h] BYREF
  CFileExtensionVector *v8[2]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-8h]
  int updated; // [esp+20h] [ebp-4h] BYREF

  if ( (a3 & 1) != 0 )
  {
    updated = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&updated);
  }
  if ( (a3 & 2) != 0 )
  {
    updated = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&updated);
  }
  if ( (a3 & 4) != 0 )
  {
    updated = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&updated);
  }
  if ( (a3 & 8) != 0 )
  {
    updated = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&updated);
  }
  v8[0] = 0;
  *a4 = 0;
  v9 = *(_DWORD *)(a1 + 28);
  updated = v9;
  v7[0] = v9;
  *(_DWORD *)(a1 + 28) = v9 + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v8, a2);
  v7[1] = a3;
  v8[1] = (CFileExtensionVector *)GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v4,
              &updated,
              v7,
              v4);
  if ( updated >= 0 )
  {
    v5 = (CRawInputProvider *)(a1 - 44);
    if ( (a3 & 1) != 0 )
      CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)(a1 - 44), 1);
    if ( (a3 & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput(v5, 1);
    if ( (a3 & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput(v5, 1);
    *a4 = v9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v8);
  return updated;
}

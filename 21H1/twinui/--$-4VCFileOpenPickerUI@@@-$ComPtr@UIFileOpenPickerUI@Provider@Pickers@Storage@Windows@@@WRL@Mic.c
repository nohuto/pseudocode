/*
 * XREFs of ??$?4VCFileOpenPickerUI@@@?$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCFileOpenPickerUI@@@12@@Z @ 0x103062AB
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1030EFFC (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUI>::operator=<CFileOpenPickerUI>(
        int *this,
        _DWORD *a2)
{
  int v3; // edx
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( *a2 )
    v3 = *a2 + 16;
  else
    v3 = 0;
  *a2 = 0;
  v5 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return this;
}

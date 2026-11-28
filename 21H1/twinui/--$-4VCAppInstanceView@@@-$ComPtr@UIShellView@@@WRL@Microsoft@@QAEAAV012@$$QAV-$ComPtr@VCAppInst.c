/*
 * XREFs of ??$?4VCAppInstanceView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCAppInstanceView@@@12@@Z @ 0x10301E31
 * Callers:
 *     ?CreateViewObject@CAppInstanceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x103039C0 (-CreateViewObject@CAppInstanceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IShellView>::operator=<CAppInstanceView>(int *this, _DWORD *a2)
{
  int v3; // edx
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( *a2 )
    v3 = *a2 + 20;
  else
    v3 = 0;
  *a2 = 0;
  v5 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return this;
}

/*
 * XREFs of ?Compare@CImmersiveAppFinderByAppId@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103401EF
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveApplicationArrayService@@PAPAU2@@Z @ 0x1009CD99 (-HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveAppli.c)
 *     ?IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1010561C (-IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z @ 0x10340988 (-GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CImmersiveAppFinderByAppId::Compare(_DWORD *this, int *a2, int a3)
{
  int v3; // esi
  BOOL v5; // ebx
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  v8 = 0;
  v3 = *a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 48))(*(_DWORD *)(*(_DWORD *)v3 + 48), v3, &v8) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v8 + 44))(
      *(_DWORD *)(*(_DWORD *)v8 + 44),
      v8,
      *this,
      &v7);
  v5 = v7 != 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v5 - 1;
}

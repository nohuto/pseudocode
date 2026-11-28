/*
 * XREFs of ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10232B3E
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 */

CFileExtensionVector **__thiscall Microsoft::WRL::ComPtr<IUnknown>::operator=(
        CFileExtensionVector **this,
        CFileExtensionVector **a2)
{
  CFileExtensionVector *v3; // edi
  CFileExtensionVector *v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *a2;
  if ( *this != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v5);
    v5 = *this;
    *this = v3;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v5);
  }
  return this;
}

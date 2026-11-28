/*
 * XREFs of ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@ABV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x102D6925
 * Callers:
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EAGJKABU_GUID@@0PAPAX@Z @ 0x102D7F10 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EAGJKABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 */

CFileExtensionVector **__thiscall Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(
        CFileExtensionVector **this,
        CFileExtensionVector **a2)
{
  CFileExtensionVector *v3; // esi
  CFileExtensionVector *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = *a2;
  v3 = v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v5);
  v5 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v5);
  return this;
}

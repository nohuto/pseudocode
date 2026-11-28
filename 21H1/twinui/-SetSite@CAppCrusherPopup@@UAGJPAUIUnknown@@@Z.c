/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UAGJPAUIUnknown@@@Z @ 0x101B3D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 */

int __stdcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, struct IUnknown *a2)
{
  char v2; // al
  CFileExtensionVector **v3; // edx
  bool v4; // cl
  int v5; // ecx

  v2 = 1;
  v3 = (CFileExtensionVector **)((char *)this + 8);
  v4 = !*((_DWORD *)this + 2) && a2;
  if ( a2 || !*v3 )
    v2 = 0;
  if ( v4 || v2 )
  {
    if ( v2 )
    {
      v5 = *((_DWORD *)this + 7);
      if ( v5 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 148))(*(_DWORD *)(*(_DWORD *)v5 + 148), v5);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
        v3 = (CFileExtensionVector **)((char *)this + 8);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v3, (CFileExtensionVector *)a2);
  }
  return 0;
}

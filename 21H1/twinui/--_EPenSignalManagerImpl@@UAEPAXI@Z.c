/*
 * XREFs of ??_EPenSignalManagerImpl@@UAEPAXI@Z @ 0x103536C1
 * Callers:
 *     ??_EPenSignalManagerImpl@@WBE@AEPAXI@Z @ 0x10160DB0 (--_EPenSignalManagerImpl@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

PenSignalManagerImpl *__thiscall PenSignalManagerImpl::`vector deleting destructor'(
        PenSignalManagerImpl *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 21);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  CImmersiveShellComponent::~CImmersiveShellComponent((PenSignalManagerImpl *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

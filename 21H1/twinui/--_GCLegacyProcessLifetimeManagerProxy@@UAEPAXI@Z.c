/*
 * XREFs of ??_GCLegacyProcessLifetimeManagerProxy@@UAEPAXI@Z @ 0x102C2A2D
 * Callers:
 *     ??_ECLegacyProcessLifetimeManagerProxy@@WBE@AEPAXI@Z @ 0x1015D510 (--_ECLegacyProcessLifetimeManagerProxy@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CLegacyProcessLifetimeManagerProxy *__thiscall CLegacyProcessLifetimeManagerProxy::`scalar deleting destructor'(
        CLegacyProcessLifetimeManagerProxy *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 19);
  *((_DWORD *)this + 18) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CLegacyProcessLifetimeManagerProxy *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GDesktopAppXActivator@@UAEPAXI@Z @ 0x100C9290
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActivator@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C9220 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x1019E72C (-Revoke@GlobalInterfaceTable@@SGXK@Z.c)
 */

DesktopAppXActivator *__thiscall DesktopAppXActivator::`scalar deleting destructor'(
        DesktopAppXActivator *this,
        char a2)
{
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-14h]

  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
  v3 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 1) = &CWRLObjectWithGITSite::`vftable';
  if ( v3 )
  {
    GlobalInterfaceTable::Revoke(v5);
    *((_DWORD *)this + 4) = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

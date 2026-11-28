/*
 * XREFs of ??1CMarshalStream@CMarshaledInterface@@UAE@XZ @ 0x1019DA1A
 * Callers:
 *     ??_GCMarshalStream@CMarshaledInterface@@UAEPAXI@Z @ 0x1019DEB0 (--_GCMarshalStream@CMarshaledInterface@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CMarshaledInterface::CMarshalStream::~CMarshalStream(CMarshaledInterface::CMarshalStream *this)
{
  LPSTREAM *v2; // esi
  IStream *v3; // eax
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  v2 = (LPSTREAM *)((char *)this + 12);
  *(_DWORD *)this = &CMarshaledInterface::CMarshalStream::`vftable';
  if ( *((_DWORD *)this + 3) )
  {
    if ( *((_DWORD *)this + 6) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(*v2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v2);
    }
    else
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppv);
      v3 = *v2;
      *v2 = 0;
      CoGetInterfaceAndReleaseStream(v3, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v2);
  *((_DWORD *)this + 2) = -1073741823;
}

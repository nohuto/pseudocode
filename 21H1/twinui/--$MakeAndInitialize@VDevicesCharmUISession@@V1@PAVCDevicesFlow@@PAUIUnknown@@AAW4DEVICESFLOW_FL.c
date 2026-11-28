/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVDevicesCharmUISession@@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149C9F
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VDevicesCharmUISession@@@WRL@Microsoft@@@012@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149D26 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DE_ea_10149D26.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ @ 0x101380CD (--1-$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@DevicesCharmUISession@@QAEJPAVCDevicesFlow@@PAUIUnknown@@W4DEVICESFLOW_FLAGS@@@Z @ 0x10149D50 (-RuntimeClassInitialize@DevicesCharmUISession@@QAEJPAVCDevicesFlow@@PAUIUnknown@@W4DEVICESFLOW_F.c)
 *     ??0DevicesCharmUISession@@QAE@XZ @ 0x1036E22F (--0DevicesCharmUISession@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
        DevicesCharmUISession **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  void *v6; // eax
  int v7; // esi
  DevicesCharmUISession *v8; // edi
  DevicesCharmUISession *v10; // [esp+8h] [ebp-8h] BYREF
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v6 = operator new(0x30u);
  v11 = v6;
  if ( v6 )
  {
    v8 = DevicesCharmUISession::DevicesCharmUISession((DevicesCharmUISession *)v6);
    v11 = 0;
    v10 = v8;
    v7 = DevicesCharmUISession::RuntimeClassInitialize(v8, *a2, *a3, *a4);
    if ( v7 >= 0 )
    {
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, DevicesCharmUISession *))(*(_DWORD *)v8 + 4))(
          *(_DWORD *)(*(_DWORD *)v8 + 4),
          v8);
      *a1 = v8;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v11);
  return v7;
}

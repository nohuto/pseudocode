/*
 * XREFs of ?Finish3DAnimation@CDCompAbstractThumbnail@@MAGJXZ @ 0x1022CF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CDCompAbstractThumbnail::Finish3DAnimation(CDCompAbstractThumbnail *this)
{
  int result; // eax
  int v2; // [esp+10h] [ebp-18h] BYREF
  CSwitchThumbnailDeviceManager *v3; // [esp+14h] [ebp-14h] BYREF
  int v4; // [esp+24h] [ebp-4h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 11);
  result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 23) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 23) + 20),
             *((_DWORD *)this + 23),
             0);
  if ( result >= 0 )
  {
    CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
      (CDCompAbstractThumbnail::CAutoBatcher *)&v2,
      (CDCompAbstractThumbnail *)((char *)this - 12));
    v4 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this - 1) + 48))(
      *(_DWORD *)(**((_DWORD **)this - 1) + 48),
      *((_DWORD *)this - 1),
      -1);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 77);
    v4 = -1;
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v2);
    return (*(int (__thiscall **)(_DWORD, CDCompAbstractThumbnail *, _DWORD))(*(_DWORD *)this + 88))(
             *(_DWORD *)(*(_DWORD *)this + 88),
             this,
             0);
  }
  return result;
}

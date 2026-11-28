/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@_N@Z @ 0x1022E7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CDCompAbstractThumbnail::SetZOrder(CDCompAbstractThumbnail *this, struct IDCompThumbnail *a2, int a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, char *, int, int); // ecx
  int v6; // [esp+10h] [ebp-1Ch] BYREF
  CSwitchThumbnailDeviceManager *v7; // [esp+14h] [ebp-18h] BYREF
  int v8[4]; // [esp+1Ch] [ebp-10h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v6,
    (CDCompAbstractThumbnail *)((char *)this - 12));
  v8[3] = 1;
  v8[0] = 0;
  if ( !a2
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8),
        v3 = (**(int (__thiscall ***)(_DWORD, struct IDCompThumbnail *, GUID *, int *))a2)(
               **(_DWORD **)a2,
               a2,
               &_GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6,
               v8),
        v3 >= 0) )
  {
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 68) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 68) + 16),
           *((_DWORD *)this + 68),
           this != (CDCompAbstractThumbnail *)12 ? (char *)this + 4 : 0);
    if ( v3 >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, int, int))(**((_DWORD **)this + 68) + 12);
      v3 = v4(v4, *((_DWORD *)this + 68), this != (CDCompAbstractThumbnail *)12 ? (char *)this + 4 : 0, a3, v8[0]);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  return v3;
}

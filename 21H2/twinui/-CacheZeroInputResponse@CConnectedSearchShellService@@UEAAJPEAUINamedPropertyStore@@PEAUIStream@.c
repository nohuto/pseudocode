/*
 * XREFs of ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801A6E90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180063430 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800A59D0 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1801A702C (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::CacheZeroInputResponse(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream *a3,
        unsigned int a4)
{
  __int64 v5; // rbx
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  HRESULT v10; // edi
  void *v11; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-10h] BYREF

  v5 = a4;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = 864000000000LL;
  if ( (unsigned __int64)(10000000 * v5) < 0xC92A69C000LL )
    v8 = 10000000 * v5;
  ppv = 0LL;
  v9 = v8 + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + SystemTimeAsFileTime.dwLowDateTime;
  SystemTimeAsFileTime.dwLowDateTime += v8;
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
  v10 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v10 >= 0 )
  {
    if ( a2 )
      v10 = CopyNamedPropertyStore((struct INamedPropertyStore *)ppv, a2);
    if ( v10 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 75);
      v15 = (RTL_SRWLOCK *)((char *)this + 600);
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 81, (__int64)a3);
      v11 = ppv;
      *((_FILETIME *)this + 76) = SystemTimeAsFileTime;
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 80, (__int64)v11);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v10;
}

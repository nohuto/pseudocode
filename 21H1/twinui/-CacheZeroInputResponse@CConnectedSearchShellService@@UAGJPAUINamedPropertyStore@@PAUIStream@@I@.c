/*
 * XREFs of ?CacheZeroInputResponse@CConnectedSearchShellService@@UAGJPAUINamedPropertyStore@@PAUIStream@@I@Z @ 0x101F7840
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z @ 0x101F7A1B (-CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z.c)
 */

HRESULT __stdcall CConnectedSearchShellService::CacheZeroInputResponse(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // esi
  DWORD v6; // ecx
  HRESULT v7; // edi
  void *v9; // [esp-8h] [ebp-1Ch]
  struct INamedPropertyStore *v10; // [esp+0h] [ebp-14h]
  struct INamedPropertyStore *v11; // [esp+4h] [ebp-10h]
  _FILETIME SystemTimeAsFileTime; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = 10000000LL * a4;
  v5 = 10000000 * a4;
  if ( v4 >= 0xC92A69C000LL )
  {
    v5 = 711573504;
    HIDWORD(v4) = 201;
  }
  v6 = (__PAIR64__(HIDWORD(v4), v5) + *(_QWORD *)&SystemTimeAsFileTime) >> 32;
  SystemTimeAsFileTime.dwLowDateTime += v5;
  ppv = 0;
  SystemTimeAsFileTime.dwHighDateTime = v6;
  v7 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v7 >= 0 )
  {
    if ( a2 )
      v7 = CopyNamedPropertyStore(v10, v11);
    if ( v7 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 95);
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 102, (int)a3);
      v9 = ppv;
      *((_FILETIME *)this + 48) = SystemTimeAsFileTime;
      Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 101, (int)v9);
      if ( this != (CConnectedSearchShellService *)-380 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 95);
    }
  }
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v7;
}

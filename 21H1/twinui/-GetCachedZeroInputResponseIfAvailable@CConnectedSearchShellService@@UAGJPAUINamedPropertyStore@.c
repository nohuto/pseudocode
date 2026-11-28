/*
 * XREFs of ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UAGJPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F80E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AAE_NPAUINamedPropertyStore@@0_N@Z @ 0x101FDBEE (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AAE_NPAUINamedPropertyStore@@0_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetCachedZeroInputResponseIfAvailable(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream **a3)
{
  int v3; // esi
  CConnectedSearchShellService *v4; // ecx
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  *a3 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  AcquireSRWLockShared((PSRWLOCK)this + 95);
  if ( *((_DWORD *)this + 102)
    && CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)this + 48) <= 0
    && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v4, a2, *((struct INamedPropertyStore **)this + 101), 0) )
  {
    v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IStream **))this + 102))(
           ***((_DWORD ***)this + 102),
           *((_DWORD *)this + 102),
           &_GUID_0000000c_0000_0000_c000_000000000046,
           a3);
  }
  if ( this != (CConnectedSearchShellService *)-380 )
    ReleaseSRWLockShared((PSRWLOCK)this + 95);
  return v3;
}

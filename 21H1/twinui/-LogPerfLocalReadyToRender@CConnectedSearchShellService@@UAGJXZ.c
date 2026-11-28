/*
 * XREFs of ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UAGJXZ @ 0x101FA6D0
 * Callers:
 *     <none>
 * Callees:
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QAEX_K@Z @ 0x10211413 (-SetPerfLocalReadyToRender@CImpressionData@@QAEX_K@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogPerfLocalReadyToRender(CConnectedSearchShellService *this)
{
  CImpressionData *v1; // ecx
  unsigned __int64 v2; // rax
  _FILETIME SystemTimeAsFileTime; // [esp+8h] [ebp-8h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v1 = (CImpressionData *)*((_DWORD *)this + 34);
  LODWORD(v2) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
  HIDWORD(v2) = __CFADD__((unsigned int)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710), -817260544)
              + ((*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710) >> 32)
              - 2712;
  *(_QWORD *)((char *)this + 180) = v2;
  if ( v1 )
    CImpressionData::SetPerfLocalReadyToRender(v1, v2);
  if ( this != (CConnectedSearchShellService *)-132 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
  return 0;
}

/*
 * XREFs of ?Invoke@CImageDownloader@@UAGJPBG@Z @ 0x102071C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImageDownloader::Invoke(CImageDownloader *this, const unsigned __int16 *a2)
{
  int v2; // ecx

  AcquireSRWLockShared((PSRWLOCK)this + 9);
  v2 = *((_DWORD *)this + 13);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v2 + 12))(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      a2);
  if ( this != (CImageDownloader *)-36 )
    ReleaseSRWLockShared((PSRWLOCK)this + 9);
  return 0;
}

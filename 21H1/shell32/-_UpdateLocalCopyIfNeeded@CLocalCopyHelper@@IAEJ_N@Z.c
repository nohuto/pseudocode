/*
 * XREFs of ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IAEJ_N@Z @ 0x69B34B07
 * Callers:
 *     ?Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z @ 0x69B334E0 (-Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z @ 0x69B33D10 (-NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CLocalCopyHelper::_UpdateLocalCopyIfNeeded(CLocalCopyHelper *this, bool a2)
{
  unsigned int v2; // esi
  const WCHAR *v3; // edi
  DWORD FileAttributesW; // eax
  signed int LastError; // eax
  bool v6; // sf

  v2 = 0;
  if ( !*((_BYTE *)this + 66) )
  {
    v3 = (const WCHAR *)((char *)this + 68);
    if ( CommitUrlCacheEntryW(*((LPCWSTR *)this + 6), (LPCWSTR)this + 34, 0LL, *((FILETIME *)this + 5), 4u, 0, 0, 0, 0) )
    {
      if ( a2 )
      {
        FileAttributesW = GetFileAttributesW(v3);
        if ( FileAttributesW != -1 && (FileAttributesW & 1) == 0 )
          SetFileAttributesW(v3, FileAttributesW | 1);
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  return v2;
}

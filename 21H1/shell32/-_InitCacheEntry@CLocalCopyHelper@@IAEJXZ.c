/*
 * XREFs of ?_InitCacheEntry@CLocalCopyHelper@@IAEJXZ @ 0x69B34A23
 * Callers:
 *     ?GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z @ 0x69B33670 (-GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B347CD (-_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z.c)
 * Callees:
 *     ?_SetCacheName@CLocalCopyHelper@@IAEJXZ @ 0x69B34A84 (-_SetCacheName@CLocalCopyHelper@@IAEJXZ.c)
 */

int __thiscall CLocalCopyHelper::_InitCacheEntry(CLocalCopyHelper *this)
{
  signed int v2; // esi
  signed int LastError; // eax
  bool v4; // sf

  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    v2 = CLocalCopyHelper::_SetCacheName(this);
    if ( v2 >= 0 && !CreateUrlCacheEntryW(*((LPCWSTR *)this + 6), 0, *((LPCWSTR *)this + 7), (LPWSTR)this + 34, 0) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        v2 = -2147467259;
      LocalFree(*((HLOCAL *)this + 6));
      *((_DWORD *)this + 6) = 0;
    }
  }
  return v2;
}

/*
 * XREFs of ?get_ModifyDate@CFolderItem@@UAGJPAN@Z @ 0x69CC86E0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetDataFromIDListW@20 @ 0x699650D0 (_SHGetDataFromIDListW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall CFolderItem::get_ModifyDate(CFolderItem *this, DOUBLE *pvtime)
{
  int v3; // ecx
  unsigned int v4; // esi
  _FILETIME LocalFileTime; // [esp+8h] [ebp-270h] BYREF
  _SYSTEMTIME SystemTime; // [esp+10h] [ebp-268h] BYREF
  _BYTE pv[20]; // [esp+20h] [ebp-258h] BYREF
  FILETIME FileTime; // [esp+34h] [ebp-244h] BYREF

  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  *pvtime = 0.0;
  v3 = *((_DWORD *)this + 11);
  if ( !*((_DWORD *)this + 3) || (v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v3 + 12)) )
  {
    v4 = 1;
    if ( SHGetDataFromIDListW(*(IShellFolder **)(v3 + 52), *((LPCITEMIDLIST *)this + 12), 1, pv, 592) >= 0
      && FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
    {
      if ( FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
        return SystemTimeToVariantTime(&SystemTime, pvtime) == 0;
    }
  }
  return v4;
}

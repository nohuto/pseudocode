/*
 * XREFs of ?put_ModifyDate@CFolderItem@@UAGJN@Z @ 0x69CC8AA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get_Path@CFolderItem@@UAGJPAPAG@Z @ 0x69CC88E0 (-get_Path@CFolderItem@@UAGJPAPAG@Z.c)
 */

unsigned int __stdcall CFolderItem::put_ModifyDate(CFolderItem *this, DOUBLE vtime)
{
  int v3; // eax
  unsigned int v4; // esi
  HANDLE FileW; // edi
  LPCWSTR lpFileName; // [esp+1Ch] [ebp-28h] BYREF
  _FILETIME FileTime; // [esp+20h] [ebp-24h] BYREF
  _FILETIME LastWriteTime; // [esp+28h] [ebp-1Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+30h] [ebp-14h] BYREF

  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  if ( !*((_DWORD *)this + 3)
    || (v3 = *((_DWORD *)this + 11), v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v3 + 12)) )
  {
    v4 = 1;
    if ( VariantTimeToSystemTime(vtime, &SystemTime) >= 0
      && SystemTimeToFileTime(&SystemTime, &FileTime)
      && LocalFileTimeToFileTime(&FileTime, &LastWriteTime)
      && CFolderItem::get_Path(this, (unsigned __int16 **)&lpFileName) >= 0 )
    {
      FileW = CreateFileW(lpFileName, 0x80000100, 1u, 0, 3u, 0x8100000u, 0);
      if ( FileW != (HANDLE)-1 )
      {
        v4 = !SetFileTime(FileW, 0, 0, &LastWriteTime);
        CloseHandle(FileW);
      }
      SysFreeString((BSTR)lpFileName);
    }
  }
  return v4;
}

/*
 * XREFs of sub_18054D760 @ 0x18054D760
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDataFromIDListW @ 0x18005AC60 (SHGetDataFromIDListW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 */

__int64 __fastcall sub_18054D760(__int64 a1, DOUBLE *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  _FILETIME LocalFileTime; // [rsp+30h] [rbp-288h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-280h] BYREF
  _BYTE pv[20]; // [rsp+50h] [rbp-268h] BYREF
  FILETIME FileTime; // [rsp+64h] [rbp-254h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  *a2 = 0.0;
  v5 = sub_18054D510(a1);
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( SHGetDataFromIDListW(*(IShellFolder **)(*(_QWORD *)(v4 + 88) + 104LL), *(LPCITEMIDLIST *)(v4 + 96), 1, pv, 592) >= 0 )
    {
      if ( FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
      {
        if ( FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
          return SystemTimeToVariantTime(&SystemTime, a2) == 0;
      }
    }
  }
  return (unsigned int)v5;
}

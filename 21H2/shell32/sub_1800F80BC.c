/*
 * XREFs of sub_1800F80BC @ 0x1800F80BC
 * Callers:
 *     sub_1800F7FFC @ 0x1800F7FFC (sub_1800F7FFC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F81A8 @ 0x1800F81A8 (sub_1800F81A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F80BC(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  DWORD v4; // ebx
  DWORD v5; // eax
  __int64 v6; // rcx
  DWORD ShortPathNameW; // eax
  DWORD LastError; // ecx
  WCHAR Dst[528]; // [rsp+20h] [rbp-438h] BYREF

  v4 = 0;
  *a3 = 0;
  v5 = ExpandEnvironmentStringsW(a2, Dst, 0x20Bu);
  if ( v5 )
  {
    if ( v5 > 0x20B )
    {
      return 122;
    }
    else
    {
      sub_1800F81A8(v6, Dst);
      ShortPathNameW = GetShortPathNameW(Dst, a3, 0x20Bu);
      if ( ShortPathNameW )
      {
        if ( ShortPathNameW > 0x20B )
          return 122;
        return v4;
      }
      else
      {
        LastError = GetLastError();
        if ( ((LastError - 2) & 0xFFFFFFFC) == 0 && LastError != 4 )
          return (unsigned __int16)sub_180092E30(a3, 523LL, (__int64)Dst);
      }
    }
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}

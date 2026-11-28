/*
 * XREFs of sub_1800D0DD8 @ 0x1800D0DD8
 * Callers:
 *     sub_1800D0CB0 @ 0x1800D0CB0 (sub_1800D0CB0.c)
 *     sub_180259990 @ 0x180259990 (sub_180259990.c)
 *     sub_18025AD14 @ 0x18025AD14 (sub_18025AD14.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800D0EB8 @ 0x1800D0EB8 (sub_1800D0EB8.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18025C68C @ 0x18025C68C (sub_18025C68C.c)
 *     sub_18025C7A4 @ 0x18025C7A4 (sub_18025C7A4.c)
 *     sub_18025C9A8 @ 0x18025C9A8 (sub_18025C9A8.c)
 */

__int64 __fastcall sub_1800D0DD8(__int64 a1, int a2)
{
  int v4; // edi
  unsigned int v5; // esi
  int v6; // ecx
  __int64 v8; // rcx
  bool v9; // zf
  int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+38h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v11 = 0;
  v10 = 0;
  v5 = 10;
  if ( GetDiskFreeSpaceExW(
         (LPCWSTR)(a1 + 12),
         &FreeBytesAvailableToCaller,
         &TotalNumberOfBytes,
         &TotalNumberOfFreeBytes) )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1800D0EB8)(
           a1,
           (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
           (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
  }
  if ( !*(_DWORD *)(a1 + 40) )
  {
LABEL_10:
    if ( !a2 )
      return v5;
    goto LABEL_11;
  }
  if ( !a2 )
  {
    if ( v5 != 10
      || (int)sub_1800D183C(v6, TotalNumberOfBytes.LowPart, TotalNumberOfFreeBytes.LowPart, 0, (__int64)&v10) < 0
      && !v10 )
    {
      return v5;
    }
    v5 = 11;
    goto LABEL_10;
  }
LABEL_11:
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( v5 == 5 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_18025C7A4)(
        a1,
        (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
        (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
    }
    else if ( v5 - 8 <= 1 )
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_18025C9A8)(
                  a1,
                  (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
                  (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart,
                  &v11) >= 0
        && v11
        && GetDiskFreeSpaceExW(
             (LPCWSTR)(a1 + 12),
             &FreeBytesAvailableToCaller,
             &TotalNumberOfBytes,
             &TotalNumberOfFreeBytes) )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1800D0EB8)(
               a1,
               (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
               (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
      }
      if ( v5 != 10 && (unsigned __int64)sub_18025C68C(v8, a1 + 52) > 0xC92A69C000LL && *(_DWORD *)(a1 + 80) < 3u )
        v4 = 1;
      v9 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v4;
      if ( v9 && v5 == 10 )
      {
        sub_18008567C(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v5 )
  {
    LOBYTE(v4) = *(_DWORD *)(a1 + 32) > (int)v5;
    *(_DWORD *)(a1 + 36) = v4;
  }
  *(_DWORD *)(a1 + 32) = v5;
  return v5;
}

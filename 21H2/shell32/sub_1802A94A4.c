/*
 * XREFs of sub_1802A94A4 @ 0x1802A94A4
 * Callers:
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A783C @ 0x1802A783C (sub_1802A783C.c)
 *     sub_1802A9414 @ 0x1802A9414 (sub_1802A9414.c)
 */

__int64 __fastcall sub_1802A94A4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rdi
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-20h]

  if ( !a1 || !*a1 )
    return 1LL;
  v1 = 0;
  FileNameW = PathFindFileNameW(a1);
  if ( (int)sub_1802A783C(FileNameW, 0, &hkey) < 0
    || (v1 = SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) == 0, RegCloseKey(hkey), !v1) )
  {
    if ( (int)SKAllocValueW(2LL, L"FileAssociation", L"KillList", 0LL) >= 0 )
    {
      v1 = sub_1802A9414(FileNameW, (PCWSTR)hMem);
      LocalFree(hMem);
    }
  }
  return v1;
}

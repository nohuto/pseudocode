/*
 * XREFs of sub_180519F98 @ 0x180519F98
 * Callers:
 *     sub_18051A678 @ 0x18051A678 (sub_18051A678.c)
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 * Callees:
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180519F98(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  unsigned int DriveNumberW; // eax
  IID pszPath; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  sub_180027BC0(a1, &pszPath, a3);
  v5 = *(_QWORD *)&pszPath.Data1;
  if ( !*(_QWORD *)&pszPath.Data1 )
    v5 = *(_QWORD *)pszPath.Data4;
  if ( v5 )
  {
    return 0;
  }
  else if ( (*(int (__fastcall **)(__int64, __int64, IID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pszPath) >= 0 )
  {
    if ( PathIsUNCW(*(LPCWSTR *)&pszPath.Data1) )
    {
      v4 = 3;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)&pszPath.Data1);
      if ( (unsigned int)SHCORE_174(DriveNumberW) == 2 )
        v4 = 2;
    }
    CoTaskMemFree(*(LPVOID *)&pszPath.Data1);
  }
  return v4;
}

/*
 * XREFs of sub_18051B99C @ 0x18051B99C
 * Callers:
 *     sub_18051DAF0 @ 0x18051DAF0 (sub_18051DAF0.c)
 * Callees:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051B99C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  unsigned int DriveNumberW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  WCHAR v6; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v2 = *(_QWORD *)(a1 + 368);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v2 + 40LL))(v2, 2147647488LL, &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) )
        {
          v1 = 4;
        }
        else
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          api_ms_win_shcore_path_l1_1_0_172(&v6, DriveNumberW);
          if ( (unsigned int)SHCORE_174(DriveNumberW) == 2 )
            v1 = 3;
          else
            v1 = 2 - sub_18002764C(&v6);
        }
        CoTaskMemFree((LPVOID)pszPath);
      }
    }
  }
  return v1;
}

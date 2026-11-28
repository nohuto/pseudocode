/*
 * XREFs of sub_1802D5500 @ 0x1802D5500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D3AB0 @ 0x1802D3AB0 (sub_1802D3AB0.c)
 *     sub_1802D5EC8 @ 0x1802D5EC8 (sub_1802D5EC8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802D5500(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, LPCWSTR *); // rdi
  UINT DriveTypeW; // eax
  int v12; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR lpRootPathName; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0;
  *a4 = 1;
  v12 = 0;
  *(_DWORD *)(a1 + 584) = -1;
  if ( a2 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
    if ( v7 >= 0 )
    {
      if ( v12 )
      {
        v14 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v14);
        if ( v7 >= 0 )
        {
          lpRootPathName = 0LL;
          v8 = v14;
          v9 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL);
          CoTaskMemFree(0LL);
          v7 = v9(v8, 2147844096LL, &lpRootPathName);
          if ( v7 >= 0 )
          {
            DriveTypeW = GetDriveTypeW(lpRootPathName);
            if ( (unsigned int)sub_1802D3AB0(lpRootPathName, DriveTypeW) )
            {
              *(_DWORD *)(a1 + 584) = PathGetDriveNumberW(lpRootPathName);
              *a4 = 0;
            }
          }
          CoTaskMemFree((LPVOID)lpRootPathName);
        }
        sub_180006170(&v14);
      }
    }
  }
  if ( (int)sub_1802D5EC8(a1 - 16) < 0 )
    *a4 = 1;
  return (unsigned int)v7;
}

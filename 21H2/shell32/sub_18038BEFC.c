/*
 * XREFs of sub_18038BEFC @ 0x18038BEFC
 * Callers:
 *     sub_180389350 @ 0x180389350 (sub_180389350.c)
 *     sub_18038C51C @ 0x18038C51C (sub_18038C51C.c)
 * Callees:
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038A468 @ 0x18038A468 (sub_18038A468.c)
 *     sub_18038C2C4 @ 0x18038C2C4 (sub_18038C2C4.c)
 *     sub_1803B28D8 @ 0x1803B28D8 (sub_1803B28D8.c)
 *     sub_1803B4A0C @ 0x1803B4A0C (sub_1803B4A0C.c)
 */

__int64 __fastcall sub_18038BEFC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL v9; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v4 = sub_18038A468(a2, (__int64)&stru_18061F1D8, &v11, (__int64)a4);
  if ( v4 >= 0 )
  {
    v4 = sub_18002F230(v11, (__int64)&unk_18062EC70, (PWSTR *)&pv);
    if ( v4 >= 0 )
    {
      v6 = sub_18038C2C4(v5, pv, &hMem, &v9);
      v4 = v6;
      if ( v6 )
      {
        if ( v6 == 1 )
          v4 = sub_1803B28D8((LPCWCH)pv, 0LL);
      }
      else
      {
        v4 = sub_1803B4A0C((int)hMem, (int)v9);
        LocalFree(hMem);
        LocalFree(v9);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}

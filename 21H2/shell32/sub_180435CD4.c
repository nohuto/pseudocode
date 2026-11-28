/*
 * XREFs of sub_180435CD4 @ 0x180435CD4
 * Callers:
 *     sub_180435B90 @ 0x180435B90 (sub_180435B90.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     sub_180435A34 @ 0x180435A34 (sub_180435A34.c)
 */

__int64 __fastcall sub_180435CD4(__int64 a1)
{
  int v2; // ebx
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwEffect; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v8[2]; // [rsp+50h] [rbp-10h] BYREF

  v2 = sub_180435A34(a1);
  if ( v2 >= 0 )
  {
    v2 = sub_18004B508(*(LPCITEMIDLIST *)(a1 + 224), 0LL, (__int64)&stru_180620D60, &pdata);
    if ( v2 >= 0 )
    {
      v2 = CoCreateInstance(&stru_180636D98, 0LL, 3u, &stru_180634DA0, &ppv);
      if ( v2 >= 0 )
      {
        hwnd = 0LL;
        v2 = sub_18007A610(a1, (__int64 *)&hwnd);
        if ( v2 >= 0 )
        {
          v8[0] = 0;
          v8[1] = 0;
          v2 = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, IDataObject *))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 hwnd,
                 v8,
                 pdata);
          if ( v2 >= 0 )
          {
            pdwEffect = 4;
            v2 = SHDoDragDrop(hwnd, pdata, 0LL, 4u, &pdwEffect);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
  }
  return (unsigned int)v2;
}

/*
 * XREFs of sub_18036DBF8 @ 0x18036DBF8
 * Callers:
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180368A14 @ 0x180368A14 (sub_180368A14.c)
 *     sub_180368DA0 @ 0x180368DA0 (sub_180368DA0.c)
 *     sub_180369C10 @ 0x180369C10 (sub_180369C10.c)
 *     sub_18036B880 @ 0x18036B880 (sub_18036B880.c)
 *     sub_18036C758 @ 0x18036C758 (sub_18036C758.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 *     sub_18036D440 @ 0x18036D440 (sub_18036D440.c)
 */

__int64 __fastcall sub_18036DBF8(__int64 a1, __int64 a2, char a3, const FILETIME *a4)
{
  int v8; // edi
  void *v9; // rax
  FILETIME *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = sub_1800B8AC0(0xE0uLL);
    pv = v9;
    v10 = v9 ? (FILETIME *)sub_180368A14((__int64)v9) : 0LL;
    if ( v10 )
    {
      v8 = sub_18036B880((__int64)v10, a3);
      if ( v8 >= 0 )
      {
        v8 = sub_180369C10((__int64)v10, (char **)&pv);
        if ( v8 >= 0 )
        {
          v8 = sub_18036C758(a2, (__int64)pv, (int *)&FileTime1);
          if ( !FileTime1.dwLowDateTime )
          {
            v8 = sub_18036D440((__int64)v10, (const WCHAR *)(a1 + 20));
            if ( v8 >= 0 )
            {
              FileTime1 = v10[20];
              v8 = 0;
              if ( CompareFileTime(&FileTime1, a4) >= 0 )
                sub_180368DA0(a2, (__int64)v10);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      sub_18036CD40(v10);
    }
  }
  return (unsigned int)v8;
}

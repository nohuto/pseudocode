/*
 * XREFs of sub_18036D728 @ 0x18036D728
 * Callers:
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180368A14 @ 0x180368A14 (sub_180368A14.c)
 *     sub_180368DA0 @ 0x180368DA0 (sub_180368DA0.c)
 *     sub_18036B320 @ 0x18036B320 (sub_18036B320.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 *     sub_18036D440 @ 0x18036D440 (sub_18036D440.c)
 */

__int64 __fastcall sub_18036D728(__int64 a1, __int64 a2, const FILETIME *a3)
{
  int v6; // edi
  LPVOID v7; // rax
  FILETIME *v8; // rbx
  FILETIME FileTime1; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024882;
  v7 = sub_1800B8AC0(0xE0uLL);
  FileTime1 = (FILETIME)v7;
  if ( v7 )
    v8 = (FILETIME *)sub_180368A14((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = sub_18036B320((__int64)v8, (const WCHAR *)(a1 + 20), *(_DWORD *)(a1 + 16));
    if ( v6 >= 0 )
    {
      v6 = sub_18036D440((__int64)v8, (const WCHAR *)(a1 + 20));
      if ( v6 >= 0 )
      {
        FileTime1 = v8[20];
        v6 = 0;
        if ( CompareFileTime(&FileTime1, a3) >= 0 )
          sub_180368DA0(a2, (__int64)v8);
      }
    }
    sub_18036CD40(v8);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of sub_18036DAA4 @ 0x18036DAA4
 * Callers:
 *     sub_18036A2D0 @ 0x18036A2D0 (sub_18036A2D0.c)
 *     sub_18036D96C @ 0x18036D96C (sub_18036D96C.c)
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180368A14 @ 0x180368A14 (sub_180368A14.c)
 *     sub_180368DA0 @ 0x180368DA0 (sub_180368DA0.c)
 *     sub_18036A8D0 @ 0x18036A8D0 (sub_18036A8D0.c)
 *     sub_18036B7D0 @ 0x18036B7D0 (sub_18036B7D0.c)
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 *     sub_18036D440 @ 0x18036D440 (sub_18036D440.c)
 *     sub_18036D4E0 @ 0x18036D4E0 (sub_18036D4E0.c)
 */

__int64 __fastcall sub_18036DAA4(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        int a5,
        FILETIME *lpFileTime2,
        const WCHAR *a7)
{
  int v11; // edi
  LPVOID v12; // rax
  FILETIME *v13; // rbx
  int v15; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = sub_1800B8AC0(0xE0uLL);
  FileTime1 = (FILETIME)v12;
  if ( v12 )
    v13 = (FILETIME *)sub_180368A14((__int64)v12);
  else
    v13 = 0LL;
  if ( v13 )
  {
    if ( a5 )
    {
      v11 = sub_18036BD00((__int64)v13, a2);
    }
    else
    {
      v11 = sub_18036B7D0((__int64)v13, (__int64)a2, (int)a3, a4);
      if ( v11 >= 0 && v13[25].dwHighDateTime )
        ++*(_DWORD *)(a1 + 28);
    }
    if ( !v11 )
    {
      v11 = sub_18036D440((__int64)v13, a3);
      if ( v11 >= 0 )
      {
        v11 = sub_18036D4E0((__int64)v13, a7);
        if ( v11 >= 0 )
        {
          FileTime1 = v13[20];
          v11 = 0;
          if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
          {
            if ( v13[25].dwLowDateTime && (int)sub_18036A8D0(a1, (__int64)a2, &v15) < 0 )
              ++*(_DWORD *)(a1 + 24);
            v11 = sub_180368DA0(a1, (__int64)v13);
          }
        }
      }
    }
    sub_18036CD40(v13);
  }
  return (unsigned int)v11;
}

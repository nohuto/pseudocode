/*
 * XREFs of sub_18028F710 @ 0x18028F710
 * Callers:
 *     sub_18028F96C @ 0x18028F96C (sub_18028F96C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18028F710(__int64 *a1, HBITMAP *a2)
{
  int v4; // ebx
  HBITMAP v5; // rdi
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64 *, _DWORD *, _QWORD, _QWORD, void *); // rax
  void *ppvBits; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h]
  BITMAPINFO pbmi; // [rsp+50h] [rbp+7h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, char *))(*a1 + 24))(a1, &v10, (char *)&v10 + 4);
  if ( v4 >= 0 )
  {
    ppvBits = 0LL;
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    pbmi.bmiHeader.biWidth = v10;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = -HIDWORD(v10);
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v5 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v5 )
    {
      v6 = *a1;
      v11[0] = 0;
      v11[1] = 0;
      v7 = *(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD, void *))(v6 + 56);
      v12 = v10;
      v4 = v7(a1, v11, (unsigned int)(4 * v10), (unsigned int)(4 * HIDWORD(v10) * v10), ppvBits);
      if ( v4 < 0 )
        DeleteObject(v5);
      else
        *a2 = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}

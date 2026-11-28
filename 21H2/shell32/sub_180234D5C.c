/*
 * XREFs of sub_180234D5C @ 0x180234D5C
 * Callers:
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057D7D8 @ 0x18057D7D8 (sub_18057D7D8.c)
 */

__int64 __fastcall sub_180234D5C(HINSTANCE a1, const WCHAR *a2, signed int a3)
{
  __int64 v4; // rbx
  HANDLE ImageW; // rax
  void *v6; // rdi
  unsigned int v7; // r8d
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax
  _BYTE pv[4]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+34h] [rbp-44h]
  unsigned int v12; // [rsp+38h] [rbp-40h]
  __int16 v13; // [rsp+42h] [rbp-36h]
  __int64 v14; // [rsp+48h] [rbp-30h]

  v4 = 0LL;
  ImageW = LoadImageW(a1, a2, 0, 0, 0, 0x2020u);
  v6 = ImageW;
  if ( ImageW )
  {
    if ( GetObjectW(ImageW, 32, pv) == 32 )
    {
      v7 = 0x2000;
      if ( !a3 )
        a3 = v12;
      if ( v14 )
        v7 = v13 & 0xFE | 0x2000;
      v8 = sub_180076AFC(a3, v12, v7, v11 / a3, 1);
      v4 = (__int64)v8;
      if ( v8 && (int)sub_18057D7D8(v8, v6, 0LL) < 0 )
      {
        sub_18002AC30(v4);
        v4 = 0LL;
      }
    }
    DeleteObject(v6);
  }
  return v4;
}

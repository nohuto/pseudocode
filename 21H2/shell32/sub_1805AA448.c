/*
 * XREFs of sub_1805AA448 @ 0x1805AA448
 * Callers:
 *     sub_1805AA694 @ 0x1805AA694 (sub_1805AA694.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1802CDCA0 @ 0x1802CDCA0 (sub_1802CDCA0.c)
 *     sub_1803D399C @ 0x1803D399C (sub_1803D399C.c)
 *     sub_18053A32C @ 0x18053A32C (sub_18053A32C.c)
 *     sub_1805AA33C @ 0x1805AA33C (sub_1805AA33C.c)
 *     sub_1805AA3C8 @ 0x1805AA3C8 (sub_1805AA3C8.c)
 */

__int64 __fastcall sub_1805AA448(char *a1, __int64 a2, const WCHAR *a3, const WCHAR *a4, _DWORD *a5)
{
  signed __int64 v7; // r8
  char *v8; // rbx
  __int64 v9; // rdx
  __int16 v10; // ax
  char *v11; // rax
  signed int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  const WCHAR *v19; // rcx
  __int64 v20; // r8
  _DWORD v22[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v23[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v24[264]; // [rsp+250h] [rbp+150h] BYREF
  char v25[2048]; // [rsp+460h] [rbp+360h] BYREF
  char DstBuf[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  v7 = (char *)L"POST" - a1;
  v8 = a1;
  v9 = 32LL;
  do
  {
    if ( v9 == -2147483614 )
      break;
    v10 = *(_WORD *)&a1[v7];
    if ( !v10 )
      break;
    *(_WORD *)a1 = v10;
    a1 += 2;
    --v9;
  }
  while ( v9 );
  v11 = a1 - 2;
  if ( v9 )
    v11 = a1;
  *(_WORD *)v11 = 0;
  v12 = v9 == 0 ? 0x8007007A : 0;
  if ( v9 )
  {
    sub_1802CDCA0(a3, v24, 0x104u);
    v12 = sub_180093F10((char *)v23, 260LL, (const char *)L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v24);
    if ( v12 >= 0 )
    {
      v14 = -1LL;
      v22[0] = 0;
      v15 = -1LL;
      *((_DWORD *)v8 + 17) = 0;
      do
        ++v15;
      while ( v23[v15] );
      v16 = 2 * v15 + 2;
      *((_DWORD *)v8 + 16) = v16;
      v12 = sub_1805AA3C8((__int64)v8, v22, v13, v23, v16);
      if ( v12 >= 0 )
      {
        *((_DWORD *)v8 + 19) = v22[0];
        *((_DWORD *)v8 + 18) = 2;
        v12 = sub_1805AA3C8((__int64)v8, v22, v17, L"Content-Type: application/x-www-form-urlencoded", 0x60u);
        if ( v12 >= 0 )
        {
          v12 = sub_1805AA3C8(
                  (__int64)v8,
                  v22,
                  v18,
                  L"X-Vermeer-Content-Type: application/x-www-form-urlencoded",
                  0x74u);
          if ( v12 >= 0 )
          {
            memset(v25, 0, sizeof(v25));
            v19 = (const WCHAR *)"/";
            if ( *a4 )
              v19 = a4;
            v12 = sub_18053A32C(v19, v25, 2048);
            if ( v12 >= 0 )
            {
              v12 = sub_1803D399C(DstBuf, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v25);
              if ( v12 >= 0 )
              {
                *((_DWORD *)v8 + 21) = v22[0];
                do
                  ++v14;
                while ( DstBuf[v14] );
                *((_DWORD *)v8 + 20) = v14;
                v12 = sub_1805AA33C((__int64)v8, v22, v20, DstBuf);
                if ( v12 >= 0 )
                  *a5 = v22[0] + 88;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}

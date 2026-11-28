/*
 * XREFs of sub_1804BB574 @ 0x1804BB574
 * Callers:
 *     sub_1804BD078 @ 0x1804BD078 (sub_1804BD078.c)
 * Callees:
 *     sub_180060188 @ 0x180060188 (sub_180060188.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BCBE4 @ 0x1804BCBE4 (sub_1804BCBE4.c)
 */

__int64 __fastcall sub_1804BB574(__int64 a1, _QWORD *a2)
{
  int v4; // r8d
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+28h] [rbp-280h] BYREF
  __int64 v8; // [rsp+30h] [rbp-278h]
  _WIN32_FIND_DATAW v9; // [rsp+40h] [rbp-268h] BYREF

  v4 = sub_180060188(a1, 0, &v9);
  if ( v4 >= 0 )
  {
    if ( (v9.dwFileAttributes & 0x10) != 0 )
    {
      v4 = PathCchCombine(v9.cFileName, 0x104uLL, *(PCWSTR *)(*(_QWORD *)(a1 + 16) + 48LL), v9.cFileName);
      if ( v4 >= 0 )
      {
        v4 = sub_1804BCBE4(v5, &v9, v7);
        if ( v4 >= 0 )
          *a2 = v8;
      }
    }
    else
    {
      *a2 = __PAIR64__(v9.nFileSizeHigh, v9.nFileSizeLow);
    }
  }
  return (unsigned int)v4;
}

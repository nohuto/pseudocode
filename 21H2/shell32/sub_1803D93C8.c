/*
 * XREFs of sub_1803D93C8 @ 0x1803D93C8
 * Callers:
 *     sub_1803D954C @ 0x1803D954C (sub_1803D954C.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 *     sub_180298D64 @ 0x180298D64 (sub_180298D64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D93C8(__int64 a1, int a2, WCHAR *a3)
{
  LONGLONG v6; // rcx
  HMODULE v7; // rax
  HMODULE v8; // rcx
  UINT v9; // edx
  __int64 v11[3]; // [rsp+20h] [rbp-E8h] BYREF
  WCHAR pszBuf[20]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A8h] BYREF

  *a3 = 0;
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 )
  {
    StrFormatByteSizeW(v6, pszBuf, 0x14u);
    v8 = sub_18023B1F0((HMODULE *)(a1 + 344));
    v9 = 10532;
    if ( a2 < 0 )
      v9 = 10533;
    LoadStringW(v8, v9, Buffer, 64);
    if ( a2 >= 0 )
    {
      memset(v11, 0, sizeof(v11));
      if ( (int)sub_180298D64((__int64)v11, Buffer, pszBuf) >= 0 )
        sub_180092E30(a3, 128LL, v11[0]);
      sub_180055200((__int64)v11);
    }
  }
  else if ( !*(_DWORD *)(a1 + 76) && !*(_DWORD *)(a1 + 72) && !*(_BYTE *)(a1 + 88) )
  {
    v7 = sub_18023B1F0((HMODULE *)(a1 + 344));
    LoadStringW(v7, 0x2926u, a3, 128);
  }
  return 0LL;
}

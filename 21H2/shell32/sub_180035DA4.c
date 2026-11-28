/*
 * XREFs of sub_180035DA4 @ 0x180035DA4
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1800360C8 @ 0x1800360C8 (sub_1800360C8.c)
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180035DA4(__int64 a1)
{
  int result; // eax
  char v3; // di
  __int64 v4; // rax
  WPARAM v5; // r8
  _WORD v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180037400(v6);
  if ( result >= 0 )
  {
    v3 = 1;
    if ( v6[0] )
    {
      result = sub_1800360C8(a1);
      if ( !(_BYTE)result )
        return result;
      v4 = sub_180037090();
      result = sub_1800D1F30(v6, v4);
      if ( !(_BYTE)result )
        return result;
      v5 = 1LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( *(_DWORD *)(a1 + 680) )
      v3 = 0;
    else
      *(_DWORD *)(a1 + 680) = 1;
    result = PostMessageW(*(HWND *)(a1 + 136), 0x52Du, v5, 0LL);
    if ( !result )
    {
      if ( v3 )
        --*(_DWORD *)(a1 + 680);
    }
  }
  return result;
}

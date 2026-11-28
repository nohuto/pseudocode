/*
 * XREFs of sub_18001A4EC @ 0x18001A4EC
 * Callers:
 *     sub_180084B48 @ 0x180084B48 (sub_180084B48.c)
 * Callees:
 *     sub_18001A5E4 @ 0x18001A5E4 (sub_18001A5E4.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001A4EC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v4; // r8
  const WCHAR *v5; // rdx
  bool v6; // zf
  const WCHAR *v7; // rax
  __int64 v8; // [rsp+50h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h] BYREF
  unsigned __int16 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h] BYREF
  int v13; // [rsp+78h] [rbp+2Fh]
  __int64 v14; // [rsp+80h] [rbp+37h] BYREF
  int v15; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v16; // [rsp+90h] [rbp+47h] BYREF

  v16 = *(_WORD *)(a2 + 16);
  result = sub_180078634(a1, sub_180205510);
  v4 = *(_DWORD **)(result + 8);
  if ( *v4 > 5u )
  {
    v5 = &pszStart;
    v10 = *(_QWORD *)(a2 + 40);
    v12 = *(_QWORD *)(a2 + 32);
    v6 = *(_QWORD *)(a2 + 8) == 0LL;
    v13 = 16 * v16;
    v14 = (__int64)&v16;
    v7 = &pszStart;
    if ( !v6 )
      v7 = *(const WCHAR **)(a2 + 8);
    v6 = *(_QWORD *)a2 == 0LL;
    v8 = (__int64)v7;
    if ( !v6 )
      v5 = *(const WCHAR **)a2;
    v11 = v16;
    v9 = (__int64)v5;
    v15 = 2;
    return sub_18001A5E4(
             (int)v4,
             (int)&dword_18064833C,
             (__int64)&v9,
             (__int64)&v8,
             (__int64)&v14,
             (__int64)&v12,
             (__int64)&v10);
  }
  return result;
}

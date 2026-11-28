/*
 * XREFs of sub_1805A7D9C @ 0x1805A7D9C
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 * Callees:
 *     sub_18001A5E4 @ 0x18001A5E4 (sub_18001A5E4.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 *__fastcall sub_1805A7D9C(__int64 a1, __int64 a2)
{
  __int64 *result; // rax
  __int64 v4; // r9
  _DWORD *v5; // r8
  const WCHAR *v6; // rdx
  bool v7; // zf
  const WCHAR *v8; // rax
  __int64 v9; // [rsp+50h] [rbp+7h] BYREF
  __int64 v10; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h] BYREF
  unsigned __int16 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+70h] [rbp+27h] BYREF
  int v14; // [rsp+78h] [rbp+2Fh]
  __int64 v15; // [rsp+80h] [rbp+37h] BYREF
  int v16; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v17; // [rsp+90h] [rbp+47h] BYREF

  v17 = *(_WORD *)(a2 + 16);
  result = sub_180078634(a1, (void (*)(void))sub_180205510);
  v5 = (_DWORD *)result[1];
  if ( *v5 > 5u )
  {
    v6 = &pszStart;
    v11 = *(_QWORD *)(a2 + 40);
    v13 = *(_QWORD *)(a2 + 32);
    v7 = *(_QWORD *)(a2 + 8) == 0LL;
    v14 = 16 * v17;
    v15 = (__int64)&v17;
    v8 = &pszStart;
    if ( !v7 )
      v8 = *(const WCHAR **)(a2 + 8);
    v7 = *(_QWORD *)a2 == 0LL;
    v9 = (__int64)v8;
    if ( !v7 )
      v6 = *(const WCHAR **)a2;
    v12 = v17;
    v10 = (__int64)v6;
    v16 = 2;
    return (__int64 *)sub_18001A5E4(
                        (int)v5,
                        (int)&dword_180648737,
                        (__int64)v5,
                        v4,
                        (const WCHAR **)&v10,
                        (const WCHAR **)&v9,
                        &v15,
                        &v13,
                        &v11);
  }
  return result;
}

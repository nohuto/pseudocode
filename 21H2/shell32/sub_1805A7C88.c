/*
 * XREFs of sub_1805A7C88 @ 0x1805A7C88
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A7AFC @ 0x1805A7AFC (sub_1805A7AFC.c)
 */

int __fastcall sub_1805A7C88(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // rax
  __int64 v6; // r9
  _DWORD *v7; // r8
  bool v8; // zf
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  __int64 v12; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int16 v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh] BYREF
  int v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh] BYREF
  int v20; // [rsp+90h] [rbp+37h]
  unsigned __int16 v21; // [rsp+98h] [rbp+3Fh] BYREF

  v21 = *(_WORD *)(a3 + 16);
  v5 = sub_180078634(a1, (void (*)(void))sub_180205510);
  v7 = (_DWORD *)v5[1];
  if ( *v7 > 5u )
  {
    v15 = *(_QWORD *)(a3 + 40);
    v17 = *(_QWORD *)(a3 + 32);
    v8 = *(_QWORD *)(a3 + 8) == 0LL;
    v18 = 16 * v21;
    v19 = (__int64)&v21;
    v16 = v21;
    v9 = &pszStart;
    v10 = &pszStart;
    v20 = 2;
    if ( !v8 )
      v10 = *(const WCHAR **)(a3 + 8);
    v8 = *(_QWORD *)a3 == 0LL;
    v12 = (__int64)v10;
    if ( !v8 )
      v9 = *(const WCHAR **)a3;
    v13 = (__int64)v9;
    v14 = a2;
    LODWORD(v5) = sub_1805A7AFC(
                    (__int64)v7,
                    (unsigned __int8 *)dword_18064869F,
                    (__int64)v7,
                    v6,
                    (const WCHAR **)&v14,
                    (const WCHAR **)&v13,
                    (const WCHAR **)&v12,
                    &v19,
                    &v17,
                    &v15);
  }
  return (int)v5;
}

/*
 * XREFs of sub_18049941C @ 0x18049941C
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 * Callees:
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180493B8C @ 0x180493B8C (sub_180493B8C.c)
 *     sub_1804947CC @ 0x1804947CC (sub_1804947CC.c)
 *     sub_18049488C @ 0x18049488C (sub_18049488C.c)
 *     sub_18049662C @ 0x18049662C (sub_18049662C.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_18049941C(__int64 a1, WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rdi
  void *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+58h] [rbp-41h] BYREF
  __int64 v16; // [rsp+60h] [rbp-39h] BYREF
  __int64 v17; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-29h] BYREF
  __int64 v19; // [rsp+78h] [rbp-21h] BYREF
  __int64 v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  const WCHAR *v25; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+B0h] [rbp+17h]
  __int64 v27; // [rsp+B8h] [rbp+1Fh]

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  pv = 0LL;
  sub_180055200((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  sub_180055200((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  sub_180055200((__int64)&v25);
  v26 = -1LL;
  v27 = -1LL;
  if ( (int)sub_18049662C(a2, &v25, &v22, &v19) < 0 )
  {
    sub_1800AF488(&pv, 0LL);
    sub_1804947CC(a2, &pv);
  }
  else
  {
    sub_1800AF488(&pv, 0LL);
    sub_18049488C(v8, v25, &pv);
  }
  v10 = sub_18003D778(v9, (void (*)(void))sub_18027BDA0);
  v11 = (_DWORD *)v10[1];
  v12 = pv;
  if ( *v11 > 5u && sub_180088F14(v10[1], 0x400000000000LL) )
  {
    LODWORD(v14) = a4;
    v15 = v19;
    v16 = v22;
    pv = PathFindFileNameW(a3);
    v17 = (__int64)v12;
    sub_180493B8C(
      (__int64)v11,
      (unsigned __int8 *)dword_180644508,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v13,
      (const WCHAR **)&v17,
      (const WCHAR **)&pv,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (__int64)&v14);
  }
  if ( v12 )
    CoTaskMemFree(v12);
  sub_180055200((__int64)&v19);
  sub_180055200((__int64)&v22);
  sub_180055200((__int64)&v25);
}

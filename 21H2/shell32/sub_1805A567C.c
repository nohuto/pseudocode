/*
 * XREFs of sub_1805A567C @ 0x1805A567C
 * Callers:
 *     sub_1805A614C @ 0x1805A614C (sub_1805A614C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1805A567C(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _BYTE v13[32]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v14; // [rsp+50h] [rbp-79h]
  __int64 v15; // [rsp+58h] [rbp-71h]
  __int64 v16; // [rsp+60h] [rbp-69h]
  int v17; // [rsp+68h] [rbp-61h]
  int v18; // [rsp+6Ch] [rbp-5Dh]
  __int64 v19; // [rsp+70h] [rbp-59h]
  int v20; // [rsp+78h] [rbp-51h]
  int v21; // [rsp+7Ch] [rbp-4Dh]
  __int64 v22; // [rsp+80h] [rbp-49h]
  int v23; // [rsp+88h] [rbp-41h]
  int v24; // [rsp+8Ch] [rbp-3Dh]
  __int64 v25; // [rsp+90h] [rbp-39h]
  int v26; // [rsp+98h] [rbp-31h]
  int v27; // [rsp+9Ch] [rbp-2Dh]
  __int64 v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  __int64 v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  __int64 v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]

  v32 = a12;
  v30 = a11;
  v28 = a10;
  v25 = *a9;
  v26 = *((_DWORD *)a9 + 2);
  v33 = 4LL;
  v31 = 4LL;
  v22 = *a8;
  v23 = *((_DWORD *)a8 + 2);
  v29 = 4LL;
  v27 = 0;
  v19 = *a7;
  v20 = *((_DWORD *)a7 + 2);
  v16 = *a6;
  v17 = *((_DWORD *)a6 + 2);
  v14 = a5;
  v24 = 0;
  v21 = 0;
  v18 = 0;
  v15 = 4LL;
  return sub_180082D9C(a1, a2, a3, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v13);
}

/*
 * XREFs of sub_180203560 @ 0x180203560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1801E85F0 @ 0x1801E85F0 (sub_1801E85F0.c)
 *     sub_180204E98 @ 0x180204E98 (sub_180204E98.c)
 */

int __fastcall sub_180203560(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // r9
  _DWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  _DWORD *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  __int64 v30[4]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31; // [rsp+150h] [rbp+10h] BYREF
  __int64 v32; // [rsp+158h] [rbp+18h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  __int64 v34; // [rsp+168h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  sub_180204E98();
  v6 = sub_1800AAD98(v5, (void (*)(void))sub_18006AF30);
  if ( v4 )
  {
    v8 = (_DWORD *)v6[1];
    if ( *v8 > 4u )
    {
      v20 = *((_QWORD *)v4 + 5);
      LODWORD(v31) = v4[15];
      LODWORD(v32) = v4[2];
      v21 = *((_QWORD *)v4 + 14);
      v22 = *((_QWORD *)v4 + 13);
      v9 = *(_QWORD *)(a1 + 48);
      LODWORD(v33) = v4[24];
      v10 = *((_QWORD *)v4 + 11);
      v30[0] = 0LL;
      v23 = v10;
      v24 = *((_QWORD *)v4 + 10);
      LODWORD(v34) = v4[18];
      v25 = *((_QWORD *)v4 + 8);
      v16 = v4[6];
      v26 = *((_QWORD *)v4 + 2);
      v17 = *v4;
      v27 = *((_QWORD *)v4 + 15);
      v18 = v4[14];
      v28 = *((_QWORD *)v4 + 6);
      v19 = v4[1];
      v29 = 0x1000000LL;
      LODWORD(v6) = sub_1801E85F0(
                      (__int64)v8,
                      (unsigned __int8 *)dword_18063AAA0,
                      (const GUID *)(v9 + 8),
                      v7,
                      (__int64)v30,
                      (__int64)&v29,
                      (__int64)&v19,
                      (void **)&v28,
                      (__int64)&v18,
                      (void **)&v27,
                      (__int64)&v17,
                      (const WCHAR **)&v26,
                      (__int64)&v16,
                      (void **)&v25,
                      (__int64)&v34,
                      (void **)&v24,
                      (const WCHAR **)&v23,
                      (__int64)&v33,
                      (void **)&v22,
                      (const WCHAR **)&v21,
                      (__int64)&v32,
                      (__int64)&v31,
                      (void **)&v20);
    }
  }
  else
  {
    v11 = (_DWORD *)v6[1];
    if ( *v11 > 4u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *(_QWORD *)(a1 + 48);
      LODWORD(v31) = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 76);
      v33 = 0LL;
      LODWORD(v32) = v14;
      LODWORD(v6) = sub_18003CE4C(
                      (__int64)v11,
                      byte_18063ABEA,
                      (const GUID *)(v13 + 8),
                      0LL,
                      (__int64)&v33,
                      (__int64)&v32,
                      (__int64)&v31);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_18009A814(a1 + 8);
  return (int)v6;
}

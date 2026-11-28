/*
 * XREFs of sub_1801410F0 @ 0x1801410F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 *     sub_1801E8CE0 @ 0x1801E8CE0 (sub_1801E8CE0.c)
 */

char __fastcall sub_1801410F0(__int64 a1, int *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  int v11; // [rsp+B0h] [rbp-80h] BYREF
  int v12; // [rsp+B4h] [rbp-7Ch] BYREF
  int v13; // [rsp+B8h] [rbp-78h] BYREF
  int v14; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v15; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+100h] [rbp-30h] BYREF
  __int64 v24[3]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v25; // [rsp+130h] [rbp+0h] BYREF
  __int64 v26; // [rsp+138h] [rbp+8h] BYREF
  __int64 v27; // [rsp+140h] [rbp+10h] BYREF
  __int64 v28; // [rsp+148h] [rbp+18h] BYREF

  v4 = (_DWORD *)sub_180131744(a1);
  if ( *v4 > 2u )
  {
    v5 = *((_QWORD *)a2 + 5);
    v6 = *((_QWORD *)a2 + 14);
    LODWORD(v27) = a2[24];
    v18 = *((_QWORD *)a2 + 11);
    v19 = *((_QWORD *)a2 + 10);
    LODWORD(v28) = a2[18];
    v20 = *((_QWORD *)a2 + 8);
    v11 = a2[6];
    v21 = *((_QWORD *)a2 + 2);
    v12 = *a2;
    v22 = *((_QWORD *)a2 + 15);
    v13 = a2[14];
    v23 = *((_QWORD *)a2 + 6);
    v14 = a2[1];
    v15 = v5;
    LODWORD(v25) = a2[15];
    LODWORD(v5) = a2[2];
    v16 = v6;
    v7 = *((_QWORD *)a2 + 13);
    LODWORD(v26) = v5;
    LODWORD(v5) = *(_QWORD *)(a1 + 48) + 8;
    v17 = v7;
    v24[0] = 0x1000000LL;
    sub_1801E8CE0(
      (int)v4,
      (int)&dword_18063A6D7,
      v5,
      (__int64)v24,
      (__int64)&v14,
      (__int64)&v23,
      (__int64)&v13,
      (__int64)&v22,
      (__int64)&v12,
      (__int64)&v21,
      (__int64)&v11,
      (__int64)&v20,
      (__int64)&v28,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v27,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v15);
  }
  sub_18012E070(a1, (RTL_SRWLOCK **)&v25);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = a2[1];
  if ( v9 != *(_DWORD *)(v8 + 84) && (v9 != *(_DWORD *)(v8 + 76) || *(int *)(v8 + 76) >= 0) )
    sub_1801DFA08(v8 + 80, a2);
  sub_1800AAD7C((RTL_SRWLOCK **)&v25);
  return 1;
}

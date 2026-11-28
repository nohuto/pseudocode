/*
 * XREFs of sub_18012E100 @ 0x18012E100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012172C @ 0x18012172C (sub_18012172C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 *     sub_1801E8A28 @ 0x1801E8A28 (sub_1801E8A28.c)
 *     sub_1801E8CE0 @ 0x1801E8CE0 (sub_1801E8CE0.c)
 */

char __fastcall sub_18012E100(_QWORD *a1, int *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rax
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // rax
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int v16; // [rsp+B0h] [rbp-80h] BYREF
  int v17; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v18; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v27; // [rsp+100h] [rbp-30h] BYREF
  __int64 v28; // [rsp+108h] [rbp-28h] BYREF
  __int64 v29[4]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v30; // [rsp+140h] [rbp+10h] BYREF
  __int64 v31; // [rsp+148h] [rbp+18h] BYREF
  __int64 v32; // [rsp+150h] [rbp+20h] BYREF
  __int64 v33; // [rsp+158h] [rbp+28h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    v9 = (_DWORD *)sub_18012172C(v4);
    if ( *v9 > 2u && sub_180088F14((__int64)v9, 0x400000000000LL) )
    {
      LODWORD(v30) = a2[15];
      LODWORD(v31) = a2[2];
      v11 = *((_QWORD *)a2 + 5);
      v25 = *((_QWORD *)a2 + 14);
      v12 = a1[6];
      v24 = *((_QWORD *)a2 + 13);
      LODWORD(v32) = a2[24];
      v23 = *((_QWORD *)a2 + 11);
      v22 = *((_QWORD *)a2 + 10);
      LODWORD(v33) = a2[18];
      v21 = *((_QWORD *)a2 + 8);
      v17 = a2[6];
      v20 = *((_QWORD *)a2 + 2);
      v16 = *a2;
      v27 = *((_QWORD *)a2 + 15);
      LODWORD(v18) = a2[14];
      v28 = *((_QWORD *)a2 + 6);
      LODWORD(v19) = a2[1];
      v26 = v11;
      v29[0] = 0x1000000LL;
      sub_1801E8CE0(
        v10,
        (int)&dword_18063A25C,
        v12 + 8,
        (__int64)v29,
        (__int64)&v19,
        (__int64)&v28,
        (__int64)&v18,
        (__int64)&v27,
        (__int64)&v16,
        (__int64)&v20,
        (__int64)&v17,
        (__int64)&v21,
        (__int64)&v33,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v32,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v26);
    }
  }
  else
  {
    v5 = (_DWORD *)sub_18012172C(v4);
    if ( *v5 > 2u && sub_180088F14((__int64)v5, 0x600000000000LL) )
    {
      v7 = *((_QWORD *)a2 + 14);
      v8 = a1[6];
      v18 = *((_QWORD *)a2 + 13);
      LODWORD(v30) = a2[24];
      v20 = *((_QWORD *)a2 + 11);
      v21 = *((_QWORD *)a2 + 10);
      LODWORD(v31) = a2[18];
      v22 = *((_QWORD *)a2 + 8);
      LODWORD(v32) = a2[6];
      v23 = *((_QWORD *)a2 + 2);
      LODWORD(v33) = *a2;
      v24 = *((_QWORD *)a2 + 15);
      v16 = a2[14];
      v25 = *((_QWORD *)a2 + 6);
      v17 = a2[1];
      v19 = v7;
      v26 = 0x1000000LL;
      sub_1801E8A28(
        v6,
        (int)&dword_18063A3ED,
        v8 + 8,
        (__int64)&v26,
        (__int64)&v17,
        (__int64)&v25,
        (__int64)&v16,
        (__int64)&v24,
        (__int64)&v33,
        (__int64)&v23,
        (__int64)&v32,
        (__int64)&v22,
        (__int64)&v31,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v30,
        (__int64)&v18,
        (__int64)&v19);
    }
  }
  sub_18012E070((__int64)a1, (RTL_SRWLOCK **)&v30);
  v13 = a1[6];
  v14 = a2[1];
  if ( v14 != *(_DWORD *)(v13 + 84) && (v14 != *(_DWORD *)(v13 + 76) || *(int *)(v13 + 76) >= 0) )
    sub_1801DFA08(v13 + 80, a2);
  sub_1800AAD7C((RTL_SRWLOCK **)&v30);
  return 1;
}

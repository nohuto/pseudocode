/*
 * XREFs of sub_1800AAFD0 @ 0x1800AAFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1801E8328 @ 0x1801E8328 (sub_1801E8328.c)
 *     sub_180204E98 @ 0x180204E98 (sub_180204E98.c)
 */

char __fastcall sub_1800AAFD0(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r8
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  int v17; // [rsp+A0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v19; // [rsp+A8h] [rbp-78h] BYREF
  int v20; // [rsp+B0h] [rbp-70h] BYREF
  int v21; // [rsp+B4h] [rbp-6Ch] BYREF
  int v22; // [rsp+B8h] [rbp-68h] BYREF
  int v23; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v32; // [rsp+100h] [rbp-20h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_180204E98();
    v6 = (__int64)sub_1800AAD98(v8, (void (*)(void))sub_18006AF30);
    v9 = *(_DWORD **)(v6 + 8);
    if ( *v9 > 5u )
    {
      LOBYTE(v6) = sub_180088F14((__int64)v9, 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        v11 = *((_QWORD *)v4 + 14);
        v12 = *(_QWORD *)(a1 + 48);
        v19 = 0LL;
        v24 = v11;
        v25 = *((_QWORD *)v4 + 13);
        v20 = v4[24];
        v26 = *((_QWORD *)v4 + 11);
        v27 = *((_QWORD *)v4 + 10);
        v21 = v4[18];
        v28 = *((_QWORD *)v4 + 8);
        v22 = v4[6];
        v29 = *((_QWORD *)v4 + 2);
        v23 = *v4;
        v30 = *((_QWORD *)v4 + 15);
        v17 = v4[14];
        v31 = *((_QWORD *)v4 + 6);
        v18 = v4[1];
        v32 = 0x1000000LL;
        LOBYTE(v6) = sub_1801E8328(
                       v10,
                       (int)&dword_18063ACE2,
                       (int)v12 + 8,
                       (__int64)&v19,
                       (__int64)&v32,
                       (__int64)&v18,
                       (__int64)&v31,
                       (__int64)&v17,
                       (__int64)&v30,
                       (__int64)&v23,
                       (__int64)&v29,
                       (__int64)&v22,
                       (__int64)&v28,
                       (__int64)&v21,
                       (__int64)&v27,
                       (__int64)&v26,
                       (__int64)&v20,
                       (__int64)&v25,
                       (__int64)&v24);
      }
    }
  }
  else
  {
    sub_18003C710(a1, (RTL_SRWLOCK **)&v19);
    v5 = (RTL_SRWLOCK *)v19;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = (__int64)sub_1800AAD98((__int64)v5, (void (*)(void))sub_18006AF30);
    v7 = *(_QWORD *)(v6 + 8);
    if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
    {
      v6 = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
      if ( v6 == *(_QWORD *)(v7 + 24) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v14 = *(_QWORD *)(a1 + 48);
        v18 = CurrentThreadId;
        v15 = *(_DWORD *)(v14 + 76);
        v19 = 0LL;
        v17 = v15;
        LOBYTE(v6) = sub_18003CE4C(
                       v7,
                       byte_18063AC8F,
                       (const GUID *)(v14 + 8),
                       0LL,
                       (__int64)&v19,
                       (__int64)&v17,
                       (__int64)&v18);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v6) = sub_18009A814(a1 + 8);
  return v6;
}

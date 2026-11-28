/*
 * XREFs of sub_180085890 @ 0x180085890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180085B00 @ 0x180085B00 (sub_180085B00.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801E8328 @ 0x1801E8328 (sub_1801E8328.c)
 */

int __fastcall sub_180085890(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rcx
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r8
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  int v16; // [rsp+A0h] [rbp-19h] BYREF
  int v17; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v27[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v28; // [rsp+120h] [rbp+67h] BYREF
  __int64 v29; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+130h] [rbp+77h] BYREF
  __int64 v31; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  sub_180085B00();
  v6 = sub_180085A34(v5, sub_18006BDE0);
  if ( v4 )
  {
    v8 = *(_DWORD **)(v6 + 8);
    if ( *v8 > 5u )
    {
      LODWORD(v6) = sub_180088F14(v8, 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        v10 = *(_QWORD *)(v4 + 112);
        v11 = *(_QWORD *)(a1 + 48);
        v27[0] = 0LL;
        v18 = v10;
        v19 = *(_QWORD *)(v4 + 104);
        LODWORD(v28) = *(_DWORD *)(v4 + 96);
        v20 = *(_QWORD *)(v4 + 88);
        v21 = *(_QWORD *)(v4 + 80);
        LODWORD(v29) = *(_DWORD *)(v4 + 72);
        v22 = *(_QWORD *)(v4 + 64);
        LODWORD(v30) = *(_DWORD *)(v4 + 24);
        v23 = *(_QWORD *)(v4 + 16);
        LODWORD(v31) = *(_DWORD *)v4;
        v24 = *(_QWORD *)(v4 + 120);
        v16 = *(_DWORD *)(v4 + 56);
        v25 = *(_QWORD *)(v4 + 48);
        v17 = *(_DWORD *)(v4 + 4);
        v26 = 0x1000000LL;
        LODWORD(v6) = sub_1801E8328(
                        v9,
                        (int)&dword_18063E75C,
                        (int)v11 + 8,
                        (__int64)v27,
                        (__int64)&v26,
                        (__int64)&v17,
                        (__int64)&v25,
                        (__int64)&v16,
                        (__int64)&v24,
                        (__int64)&v31,
                        (__int64)&v23,
                        (__int64)&v30,
                        (__int64)&v22,
                        (__int64)&v29,
                        (__int64)&v21,
                        (__int64)&v20,
                        (__int64)&v28,
                        (__int64)&v19,
                        (__int64)&v18);
      }
    }
  }
  else
  {
    v7 = *(_DWORD **)(v6 + 8);
    if ( *v7 > 5u )
    {
      LODWORD(v6) = sub_180088F14(*(_QWORD *)(v6 + 8), 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v13 = *(_QWORD *)(a1 + 48);
        LODWORD(v28) = CurrentThreadId;
        v14 = *(_DWORD *)(v13 + 76);
        v30 = 0LL;
        LODWORD(v29) = v14;
        LODWORD(v6) = sub_18003CE4C(
                        (__int64)v7,
                        byte_18063E689,
                        (const GUID *)(v13 + 8),
                        0LL,
                        (__int64)&v30,
                        (__int64)&v29,
                        (__int64)&v28);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_18009A814(a1 + 8);
  return v6;
}

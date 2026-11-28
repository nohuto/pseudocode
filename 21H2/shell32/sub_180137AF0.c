/*
 * XREFs of sub_180137AF0 @ 0x180137AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18012EB24 @ 0x18012EB24 (sub_18012EB24.c)
 *     sub_1801E8328 @ 0x1801E8328 (sub_1801E8328.c)
 *     sub_18027C51C @ 0x18027C51C (sub_18027C51C.c)
 */

char __fastcall sub_180137AF0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  _DWORD *v5; // rax
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v13; // [rsp+A0h] [rbp-19h] BYREF
  int v14; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v24[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v25; // [rsp+120h] [rbp+67h] BYREF
  __int64 v26; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+130h] [rbp+77h] BYREF
  __int64 v28; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  sub_18012EB24(a1);
  v5 = (_DWORD *)sub_18027C51C();
  if ( v4 )
  {
    if ( *v5 > 5u )
    {
      LOBYTE(v5) = sub_180088F14((__int64)v5, 0x400000000000LL);
      if ( (_BYTE)v5 )
      {
        v7 = *(_QWORD *)(v4 + 112);
        v8 = *(_QWORD *)(a1 + 48);
        v16 = *(_QWORD *)(v4 + 104);
        LODWORD(v25) = *(_DWORD *)(v4 + 96);
        v17 = *(_QWORD *)(v4 + 88);
        v18 = *(_QWORD *)(v4 + 80);
        LODWORD(v26) = *(_DWORD *)(v4 + 72);
        v19 = *(_QWORD *)(v4 + 64);
        LODWORD(v27) = *(_DWORD *)(v4 + 24);
        v20 = *(_QWORD *)(v4 + 16);
        LODWORD(v28) = *(_DWORD *)v4;
        v21 = *(_QWORD *)(v4 + 120);
        v13 = *(_DWORD *)(v4 + 56);
        v22 = *(_QWORD *)(v4 + 48);
        v14 = *(_DWORD *)(v4 + 4);
        v23 = 0x1000000LL;
        v24[0] = 0x1000000LL;
        v15 = v7;
        LOBYTE(v5) = sub_1801E8328(
                       v6,
                       (int)&dword_1806442EE,
                       (int)v8 + 8,
                       (__int64)v24,
                       (__int64)&v23,
                       (__int64)&v14,
                       (__int64)&v22,
                       (__int64)&v13,
                       (__int64)&v21,
                       (__int64)&v28,
                       (__int64)&v20,
                       (__int64)&v27,
                       (__int64)&v19,
                       (__int64)&v26,
                       (__int64)&v18,
                       (__int64)&v17,
                       (__int64)&v25,
                       (__int64)&v16,
                       (__int64)&v15);
      }
    }
  }
  else
  {
    v9 = (__int64)v5;
    if ( *v5 > 5u )
    {
      LOBYTE(v5) = sub_180088F14((__int64)v5, 0x400000000000LL);
      if ( (_BYTE)v5 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v11 = *(_QWORD *)(a1 + 48);
        LODWORD(v25) = CurrentThreadId;
        LODWORD(v26) = *(_DWORD *)(v11 + 76);
        v27 = 0x1000000LL;
        LOBYTE(v5) = sub_18003CE4C(
                       v9,
                       byte_18064428A,
                       (const GUID *)(v11 + 8),
                       0LL,
                       (__int64)&v27,
                       (__int64)&v26,
                       (__int64)&v25);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v5) = sub_18009A814(a1 + 8);
  return (char)v5;
}

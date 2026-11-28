/*
 * XREFs of sub_1804512A0 @ 0x1804512A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014D5C @ 0x180014D5C (sub_180014D5C.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801E8328 @ 0x1801E8328 (sub_1801E8328.c)
 */

char __fastcall sub_1804512A0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  _DWORD *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v15; // [rsp+A0h] [rbp-19h] BYREF
  int v16; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v26[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v27; // [rsp+120h] [rbp+67h] BYREF
  __int64 v28; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+130h] [rbp+77h] BYREF
  __int64 v30; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  sub_180014D5C(a1);
  v6 = sub_180078634(v5, (void (*)(void))sub_180205510);
  if ( v4 )
  {
    v7 = (_DWORD *)v6[1];
    if ( *v7 > 5u )
    {
      LOBYTE(v6) = sub_180088F14((__int64)v7, 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        v10 = *(_QWORD *)(a1 + 48);
        v17 = *(_QWORD *)(v4 + 112);
        v18 = *(_QWORD *)(v4 + 104);
        LODWORD(v27) = *(_DWORD *)(v4 + 96);
        v19 = *(_QWORD *)(v4 + 88);
        v20 = *(_QWORD *)(v4 + 80);
        LODWORD(v28) = *(_DWORD *)(v4 + 72);
        v21 = *(_QWORD *)(v4 + 64);
        LODWORD(v29) = *(_DWORD *)(v4 + 24);
        v22 = *(_QWORD *)(v4 + 16);
        LODWORD(v30) = *(_DWORD *)v4;
        v23 = *(_QWORD *)(v4 + 120);
        v15 = *(_DWORD *)(v4 + 56);
        v24 = *(_QWORD *)(v4 + 48);
        v16 = *(_DWORD *)(v4 + 4);
        v25 = 0x1000000LL;
        v26[0] = 0x1000000LL;
        LOBYTE(v6) = sub_1801E8328(
                       v8,
                       (unsigned __int8 *)dword_180643139,
                       (const GUID *)(v10 + 8),
                       v9,
                       (__int64)v26,
                       (__int64)&v25,
                       (__int64)&v16,
                       (void **)&v24,
                       (__int64)&v15,
                       (void **)&v23,
                       (__int64)&v30,
                       (const WCHAR **)&v22,
                       (__int64)&v29,
                       (void **)&v21,
                       (__int64)&v28,
                       (void **)&v20,
                       (const WCHAR **)&v19,
                       (__int64)&v27,
                       (void **)&v18,
                       (const WCHAR **)&v17);
      }
    }
  }
  else
  {
    v11 = (_DWORD *)v6[1];
    if ( *v11 > 5u )
    {
      LOBYTE(v6) = sub_180088F14(v6[1], 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v13 = *(_QWORD *)(a1 + 48);
        LODWORD(v27) = CurrentThreadId;
        LODWORD(v28) = *(_DWORD *)(v13 + 76);
        v29 = 0x1000000LL;
        LOBYTE(v6) = sub_18003CE4C(
                       (__int64)v11,
                       byte_180642CBA,
                       (const GUID *)(v13 + 8),
                       0LL,
                       (__int64)&v29,
                       (__int64)&v28,
                       (__int64)&v27);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v6) = sub_18009A814(a1 + 8);
  return (char)v6;
}

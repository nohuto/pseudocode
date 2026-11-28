/*
 * XREFs of sub_1804242A0 @ 0x1804242A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801E8328 @ 0x1801E8328 (sub_1801E8328.c)
 *     sub_1801EADD0 @ 0x1801EADD0 (sub_1801EADD0.c)
 *     sub_1804244FC @ 0x1804244FC (sub_1804244FC.c)
 */

char __fastcall sub_1804242A0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  int v17; // [rsp+A0h] [rbp-19h] BYREF
  int v18; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v28[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v29; // [rsp+120h] [rbp+67h] BYREF
  __int64 v30; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+130h] [rbp+77h] BYREF
  __int64 v32; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  sub_1801EADD0(a1);
  v6 = sub_1804244FC(v5, sub_180421FD0);
  if ( v4 )
  {
    v7 = *(_DWORD **)(v6 + 8);
    if ( *v7 > 5u )
    {
      LOBYTE(v6) = sub_180088F14((__int64)v7, 0x200000000000LL);
      if ( (_BYTE)v6 )
      {
        v10 = *(_QWORD *)(v4 + 112);
        v11 = *(_QWORD *)(a1 + 48);
        v28[0] = 0LL;
        v19 = v10;
        v20 = *(_QWORD *)(v4 + 104);
        LODWORD(v29) = *(_DWORD *)(v4 + 96);
        v21 = *(_QWORD *)(v4 + 88);
        v22 = *(_QWORD *)(v4 + 80);
        LODWORD(v30) = *(_DWORD *)(v4 + 72);
        v23 = *(_QWORD *)(v4 + 64);
        LODWORD(v31) = *(_DWORD *)(v4 + 24);
        v24 = *(_QWORD *)(v4 + 16);
        LODWORD(v32) = *(_DWORD *)v4;
        v25 = *(_QWORD *)(v4 + 120);
        v17 = *(_DWORD *)(v4 + 56);
        v26 = *(_QWORD *)(v4 + 48);
        v18 = *(_DWORD *)(v4 + 4);
        v27 = 0x1000000LL;
        LOBYTE(v6) = sub_1801E8328(
                       v8,
                       (unsigned __int8 *)dword_180641932,
                       (const GUID *)(v11 + 8),
                       v9,
                       (__int64)v28,
                       (__int64)&v27,
                       (__int64)&v18,
                       (void **)&v26,
                       (__int64)&v17,
                       (void **)&v25,
                       (__int64)&v32,
                       (const WCHAR **)&v24,
                       (__int64)&v31,
                       (void **)&v23,
                       (__int64)&v30,
                       (void **)&v22,
                       (const WCHAR **)&v21,
                       (__int64)&v29,
                       (void **)&v20,
                       (const WCHAR **)&v19);
      }
    }
  }
  else
  {
    v12 = *(_DWORD **)(v6 + 8);
    if ( *v12 > 5u )
    {
      LOBYTE(v6) = sub_180088F14(*(_QWORD *)(v6 + 8), 0x200000000000LL);
      if ( (_BYTE)v6 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v14 = *(_QWORD *)(a1 + 48);
        LODWORD(v29) = CurrentThreadId;
        v15 = *(_DWORD *)(v14 + 76);
        v31 = 0LL;
        LODWORD(v30) = v15;
        LOBYTE(v6) = sub_18003CE4C(
                       (__int64)v12,
                       byte_18064189D,
                       (const GUID *)(v14 + 8),
                       0LL,
                       (__int64)&v31,
                       (__int64)&v30,
                       (__int64)&v29);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v6) = sub_18009A814(a1 + 8);
  return v6;
}

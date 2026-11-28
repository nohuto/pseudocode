/*
 * XREFs of sub_180014A20 @ 0x180014A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180014D5C @ 0x180014D5C (sub_180014D5C.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801E8328 @ 0x1801E8328 (sub_1801E8328.c)
 */

__int64 __fastcall sub_180014A20(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rcx
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r8
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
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
  sub_180014D5C();
  result = sub_180014C90(v5, sub_18059CFE0);
  if ( v4 )
  {
    v8 = *(_DWORD **)(result + 8);
    if ( *v8 > 5u )
    {
      result = sub_180088F14(v8, 0x200000000000LL);
      if ( (_BYTE)result )
      {
        v10 = *(_QWORD *)(v4 + 112);
        v11 = *(_QWORD *)(a1 + 48);
        v26[0] = 0LL;
        v17 = v10;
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
        result = sub_1801E8328(
                   v9,
                   (int)&dword_18064760F,
                   (int)v11 + 8,
                   (__int64)v26,
                   (__int64)&v25,
                   (__int64)&v16,
                   (__int64)&v24,
                   (__int64)&v15,
                   (__int64)&v23,
                   (__int64)&v30,
                   (__int64)&v22,
                   (__int64)&v29,
                   (__int64)&v21,
                   (__int64)&v28,
                   (__int64)&v20,
                   (__int64)&v19,
                   (__int64)&v27,
                   (__int64)&v18,
                   (__int64)&v17);
      }
    }
  }
  else
  {
    v7 = *(_DWORD **)(result + 8);
    if ( *v7 > 5u )
    {
      result = sub_180088F14(*(_QWORD *)(result + 8), 0x200000000000LL);
      if ( (_BYTE)result )
      {
        CurrentThreadId = GetCurrentThreadId();
        v13 = *(_QWORD *)(a1 + 48);
        LODWORD(v27) = CurrentThreadId;
        v14 = *(_DWORD *)(v13 + 76);
        v29 = 0LL;
        LODWORD(v28) = v14;
        result = sub_18003CE4C(
                   (_DWORD)v7,
                   (unsigned int)&unk_1806475C0,
                   (int)v13 + 8,
                   0,
                   (__int64)&v29,
                   (__int64)&v28,
                   (__int64)&v27);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}

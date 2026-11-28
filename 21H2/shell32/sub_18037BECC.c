/*
 * XREFs of sub_18037BECC @ 0x18037BECC
 * Callers:
 *     sub_18037B9AC @ 0x18037B9AC (sub_18037B9AC.c)
 * Callees:
 *     sub_18003BE10 @ 0x18003BE10 (sub_18003BE10.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801EADD0 @ 0x1801EADD0 (sub_1801EADD0.c)
 *     sub_1803796D0 @ 0x1803796D0 (sub_1803796D0.c)
 *     sub_18037C59C @ 0x18037C59C (sub_18037C59C.c)
 */

char __fastcall sub_18037BECC(__int64 a1, unsigned __int8 a2)
{
  int *v2; // rdi
  int v4; // esi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  _DWORD *v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+100h] [rbp-30h] BYREF
  __int64 v32[3]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v33; // [rsp+130h] [rbp+0h] BYREF
  __int64 v34; // [rsp+140h] [rbp+10h] BYREF
  __int64 v35; // [rsp+148h] [rbp+18h] BYREF

  v2 = *(int **)(a1 + 48);
  v4 = a2;
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  sub_1801EADD0(a1);
  v8 = sub_18037C59C(v7, sub_180379030);
  if ( v6 )
  {
    v9 = *(_DWORD **)(v8 + 8);
    if ( *v9 > 5u )
    {
      LOBYTE(v8) = sub_180088F14((__int64)v9, 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        v12 = *(_QWORD *)(a1 + 48);
        v24 = *((_QWORD *)v6 + 14);
        v13 = *((_QWORD *)v6 + 13);
        v23 = 0LL;
        v25 = v13;
        LODWORD(v34) = v6[24];
        v26 = *((_QWORD *)v6 + 11);
        v27 = *((_QWORD *)v6 + 10);
        LODWORD(v35) = v6[18];
        v28 = *((_QWORD *)v6 + 8);
        v19 = v6[6];
        v29 = *((_QWORD *)v6 + 2);
        v20 = *v6;
        v30 = *((_QWORD *)v6 + 15);
        v21 = v6[14];
        v31 = *((_QWORD *)v6 + 6);
        v22 = v6[1];
        LODWORD(v33) = v4;
        v32[0] = 0x1000000LL;
        LOBYTE(v8) = sub_1803796D0(
                       v10,
                       (unsigned __int8 *)dword_180640526,
                       (const GUID *)(v12 + 8),
                       v11,
                       (__int64)&v23,
                       (__int64)v32,
                       (__int64)&v22,
                       (void **)&v31,
                       (__int64)&v21,
                       (void **)&v30,
                       (__int64)&v20,
                       (const WCHAR **)&v29,
                       (__int64)&v19,
                       (void **)&v28,
                       (__int64)&v35,
                       (void **)&v27,
                       (const WCHAR **)&v26,
                       (__int64)&v34,
                       (void **)&v25,
                       (const WCHAR **)&v24,
                       (__int64)&v33);
      }
    }
  }
  else
  {
    v14 = *(_DWORD **)(v8 + 8);
    if ( *v14 > 5u )
    {
      LOBYTE(v8) = sub_180088F14(*(_QWORD *)(v8 + 8), 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        LODWORD(v33) = v4;
        CurrentThreadId = GetCurrentThreadId();
        v16 = *(_QWORD *)(a1 + 48);
        LODWORD(v34) = CurrentThreadId;
        v17 = *(_DWORD *)(v16 + 76);
        v23 = 0LL;
        LODWORD(v35) = v17;
        LOBYTE(v8) = sub_18003BE10(
                       (int)v14,
                       (int)&unk_1806404BE,
                       (int)v16 + 8,
                       0,
                       (__int64)&v23,
                       (__int64)&v35,
                       (__int64)&v34,
                       (__int64)&v33);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v8) = sub_18009A814(a1 + 8);
  return v8;
}

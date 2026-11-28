/*
 * XREFs of sub_18003BD14 @ 0x18003BD14
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 * Callees:
 *     sub_180014D5C @ 0x180014D5C (sub_180014D5C.c)
 *     sub_18003BE10 @ 0x18003BE10 (sub_18003BE10.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1803796D0 @ 0x1803796D0 (sub_1803796D0.c)
 */

__int64 __fastcall sub_18003BD14(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 result; // rax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  _DWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // [rsp+B8h] [rbp-80h] BYREF
  DWORD v16; // [rsp+BCh] [rbp-7Ch] BYREF
  int v17; // [rsp+C0h] [rbp-78h] BYREF
  int v18; // [rsp+C4h] [rbp-74h] BYREF
  int v19; // [rsp+C8h] [rbp-70h] BYREF
  int v20; // [rsp+CCh] [rbp-6Ch] BYREF
  int v21; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+100h] [rbp-38h] BYREF
  __int64 v28; // [rsp+108h] [rbp-30h] BYREF
  __int64 v29; // [rsp+110h] [rbp-28h] BYREF
  __int64 v30; // [rsp+118h] [rbp-20h] BYREF
  __int64 v31; // [rsp+120h] [rbp-18h] BYREF

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  sub_180014D5C(a1);
  result = sub_180089268(v7, sub_18006A9A0);
  if ( v6 )
  {
    v12 = *(_DWORD **)(result + 8);
    if ( *v12 > 5u )
    {
      result = sub_180088F14(v12, 0x400000000000LL);
      if ( (_BYTE)result )
      {
        v23 = *((_QWORD *)v6 + 14);
        v14 = *(_QWORD *)(a1 + 48);
        v24 = *((_QWORD *)v6 + 13);
        v19 = v6[24];
        v25 = *((_QWORD *)v6 + 11);
        v26 = *((_QWORD *)v6 + 10);
        v20 = v6[18];
        v27 = *((_QWORD *)v6 + 8);
        v21 = v6[6];
        v28 = *((_QWORD *)v6 + 2);
        v15 = *v6;
        v29 = *((_QWORD *)v6 + 15);
        v16 = v6[14];
        v30 = *((_QWORD *)v6 + 6);
        v17 = v6[1];
        v31 = 0x1000000LL;
        v22 = 0x1000000LL;
        v18 = a2;
        result = sub_1803796D0(
                   v13,
                   (int)&dword_1806449F3,
                   (int)v14 + 8,
                   (__int64)&v22,
                   (__int64)&v31,
                   (__int64)&v17,
                   (__int64)&v30,
                   (__int64)&v16,
                   (__int64)&v29,
                   (__int64)&v15,
                   (__int64)&v28,
                   (__int64)&v21,
                   (__int64)&v27,
                   (__int64)&v20,
                   (__int64)&v26,
                   (__int64)&v25,
                   (__int64)&v19,
                   (__int64)&v24,
                   (__int64)&v23,
                   (__int64)&v18);
      }
    }
  }
  else
  {
    v9 = *(_DWORD **)(result + 8);
    if ( *v9 > 5u )
    {
      result = sub_180088F14(*(_QWORD *)(result + 8), 0x400000000000LL);
      if ( (_BYTE)result )
      {
        v17 = a2;
        CurrentThreadId = GetCurrentThreadId();
        v11 = *(_QWORD *)(a1 + 48);
        v16 = CurrentThreadId;
        v15 = *(_DWORD *)(v11 + 76);
        v22 = 0x1000000LL;
        result = sub_18003BE10(
                   (_DWORD)v9,
                   (unsigned int)&unk_180644988,
                   (int)v11 + 8,
                   0,
                   (__int64)&v22,
                   (__int64)&v15,
                   (__int64)&v16,
                   (__int64)&v17);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}

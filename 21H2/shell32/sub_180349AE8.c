/*
 * XREFs of sub_180349AE8 @ 0x180349AE8
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 * Callees:
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801EADD0 @ 0x1801EADD0 (sub_1801EADD0.c)
 *     sub_180257CA4 @ 0x180257CA4 (sub_180257CA4.c)
 *     sub_180258050 @ 0x180258050 (sub_180258050.c)
 */

char __fastcall sub_180349AE8(__int64 a1, int a2, unsigned __int8 a3, int a4)
{
  int *v4; // rdi
  int v6; // r14d
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rcx
  __int64 *v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  _DWORD *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r9
  int v24; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v25; // [rsp+C4h] [rbp-7Ch] BYREF
  int v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  int v31; // [rsp+DCh] [rbp-64h] BYREF
  int v32; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+100h] [rbp-40h] BYREF
  __int64 v37; // [rsp+108h] [rbp-38h] BYREF
  __int64 v38; // [rsp+110h] [rbp-30h] BYREF
  __int64 v39; // [rsp+118h] [rbp-28h] BYREF
  __int64 v40; // [rsp+120h] [rbp-20h] BYREF
  __int64 v41; // [rsp+128h] [rbp-18h] BYREF
  __int64 v42; // [rsp+130h] [rbp-10h] BYREF

  v4 = *(int **)(a1 + 48);
  v6 = a3;
  v9 = v4[19];
  if ( v9 < 0 && v9 == v4[21] )
    v10 = v4 + 20;
  else
    v10 = 0LL;
  sub_1801EADD0(a1);
  v12 = sub_18007F878(v11, (void (*)(void))sub_180110E80);
  if ( v10 )
  {
    v13 = (_DWORD *)v12[1];
    if ( *v13 > 5u )
    {
      LOBYTE(v12) = sub_180088F14((__int64)v13, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v34 = *((_QWORD *)v10 + 14);
        v35 = *((_QWORD *)v10 + 13);
        v16 = *(_QWORD *)(a1 + 48);
        v32 = v10[24];
        v17 = *((_QWORD *)v10 + 11);
        v33 = 0LL;
        v36 = v17;
        v37 = *((_QWORD *)v10 + 10);
        v24 = v10[18];
        v38 = *((_QWORD *)v10 + 8);
        v25 = v10[6];
        v39 = *((_QWORD *)v10 + 2);
        v26 = *v10;
        v40 = *((_QWORD *)v10 + 15);
        v27 = v10[14];
        v41 = *((_QWORD *)v10 + 6);
        v28 = v10[1];
        v29 = a4;
        v30 = v6;
        v31 = a2;
        v42 = 0x1000000LL;
        LOBYTE(v12) = sub_180257CA4(
                        v14,
                        (unsigned __int8 *)dword_18063FDD5,
                        (const GUID *)(v16 + 8),
                        v15,
                        (__int64)&v33,
                        (__int64)&v42,
                        (__int64)&v28,
                        (void **)&v41,
                        (__int64)&v27,
                        (void **)&v40,
                        (__int64)&v26,
                        (const WCHAR **)&v39,
                        (__int64)&v25,
                        (void **)&v38,
                        (__int64)&v24,
                        (void **)&v37,
                        (const WCHAR **)&v36,
                        (__int64)&v32,
                        (void **)&v35,
                        (const WCHAR **)&v34,
                        (__int64)&v31,
                        (__int64)&v30,
                        (__int64)&v29);
      }
    }
  }
  else
  {
    v18 = (_DWORD *)v12[1];
    if ( *v18 > 5u )
    {
      LOBYTE(v12) = sub_180088F14(v12[1], 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v28 = a4;
        v27 = v6;
        v26 = a2;
        CurrentThreadId = GetCurrentThreadId();
        v20 = *(_QWORD *)(a1 + 48);
        v25 = CurrentThreadId;
        v21 = *(_DWORD *)(v20 + 76);
        v33 = 0LL;
        v24 = v21;
        LOBYTE(v12) = sub_180258050(
                        (__int64)v18,
                        byte_18063FD43,
                        (const GUID *)(v20 + 8),
                        v22,
                        (__int64)&v33,
                        (__int64)&v24,
                        (__int64)&v25,
                        (__int64)&v26,
                        (__int64)&v27,
                        (__int64)&v28);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v12) = sub_18009A814(a1 + 8);
  return (char)v12;
}

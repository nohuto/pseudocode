/*
 * XREFs of sub_180152CE4 @ 0x180152CE4
 * Callers:
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_180001B8C @ 0x180001B8C (sub_180001B8C.c)
 *     sub_180001EA4 @ 0x180001EA4 (sub_180001EA4.c)
 *     sub_180014D5C @ 0x180014D5C (sub_180014D5C.c)
 *     sub_180078558 @ 0x180078558 (sub_180078558.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180130FE0 @ 0x180130FE0 (sub_180130FE0.c)
 */

__int64 __fastcall sub_180152CE4(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rax
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // edi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v25; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-58h] BYREF
  int v28; // [rsp+E0h] [rbp-50h]
  __int64 v29; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v32; // [rsp+100h] [rbp-30h] BYREF
  __int64 v33; // [rsp+108h] [rbp-28h] BYREF
  __int64 v34; // [rsp+110h] [rbp-20h] BYREF
  __int64 v35; // [rsp+118h] [rbp-18h] BYREF
  __int64 v36; // [rsp+120h] [rbp-10h] BYREF
  __int64 v37; // [rsp+128h] [rbp-8h] BYREF

  v3 = *(int **)(a1 + 48);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  sub_180014D5C(a1);
  v10 = (_DWORD *)sub_180078558(v9);
  if ( v8 )
  {
    if ( *v10 > 5u && sub_180088F14((__int64)v10, 0x400000000000LL) )
    {
      v30 = *((_QWORD *)v8 + 14);
      v31 = *((_QWORD *)v8 + 13);
      v13 = *(_QWORD *)(a1 + 48);
      v21 = v8[24];
      v32 = *((_QWORD *)v8 + 11);
      v33 = *((_QWORD *)v8 + 10);
      v22 = v8[18];
      v34 = *((_QWORD *)v8 + 8);
      v23 = v8[6];
      v35 = *((_QWORD *)v8 + 2);
      v24 = *v8;
      v36 = *((_QWORD *)v8 + 15);
      v19 = v8[14];
      v37 = *((_QWORD *)v8 + 6);
      v20 = v8[1];
      v25 = 0x1000000LL;
      v26 = 0x1000000LL;
      v29 = a3;
      v27 = a2;
      v28 = 12;
      sub_180001B8C(
        v11,
        (int)&dword_180647A19,
        v13 + 8,
        v12,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v20,
        (void **)&v37,
        (__int64)&v19,
        (void **)&v36,
        (__int64)&v24,
        (const WCHAR **)&v35,
        (__int64)&v23,
        (void **)&v34,
        (__int64)&v22,
        (void **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v21,
        (void **)&v31,
        (const WCHAR **)&v30,
        &v27,
        (const WCHAR **)&v29);
    }
  }
  else
  {
    v14 = (int)v10;
    if ( *v10 > 5u && sub_180088F14((__int64)v10, 0x400000000000LL) )
    {
      v26 = a3;
      v27 = a2;
      v28 = 12;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *(_QWORD *)(a1 + 48);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v16 + 76);
      v25 = 0x1000000LL;
      sub_180001EA4(
        v14,
        (int)&dword_18064798C,
        v16 + 8,
        v17,
        (__int64)&v25,
        (__int64)&v19,
        (__int64)&v20,
        &v27,
        (const WCHAR **)&v26);
    }
  }
  return sub_180130FE0(a1);
}

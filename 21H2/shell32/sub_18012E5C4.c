/*
 * XREFs of sub_18012E5C4 @ 0x18012E5C4
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18012172C @ 0x18012172C (sub_18012172C.c)
 *     sub_18012EB24 @ 0x18012EB24 (sub_18012EB24.c)
 *     sub_180257CA4 @ 0x180257CA4 (sub_180257CA4.c)
 *     sub_180258050 @ 0x180258050 (sub_180258050.c)
 */

char __fastcall sub_18012E5C4(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int64 v4; // rdi
  int v6; // esi
  int v7; // r14d
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  _DWORD *v12; // rax
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // r9d
  int v20; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v21; // [rsp+CCh] [rbp-7Ch] BYREF
  int v22; // [rsp+D0h] [rbp-78h] BYREF
  int v23; // [rsp+D4h] [rbp-74h] BYREF
  int v24; // [rsp+D8h] [rbp-70h] BYREF
  int v25; // [rsp+DCh] [rbp-6Ch] BYREF
  int v26; // [rsp+E0h] [rbp-68h] BYREF
  int v27; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v31; // [rsp+100h] [rbp-48h] BYREF
  __int64 v32; // [rsp+108h] [rbp-40h] BYREF
  __int64 v33; // [rsp+110h] [rbp-38h] BYREF
  __int64 v34; // [rsp+118h] [rbp-30h] BYREF
  __int64 v35; // [rsp+120h] [rbp-28h] BYREF
  __int64 v36; // [rsp+128h] [rbp-20h] BYREF
  __int64 v37; // [rsp+130h] [rbp-18h] BYREF
  __int64 v38; // [rsp+158h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = *(_DWORD *)(v4 + 76);
  if ( v9 < 0 && v9 == *(_DWORD *)(v4 + 84) )
    v10 = v4 + 80;
  else
    v10 = 0LL;
  sub_18012EB24();
  v12 = (_DWORD *)sub_18012172C(v11);
  if ( v10 )
  {
    if ( *v12 > 5u )
    {
      LOBYTE(v12) = sub_180088F14((__int64)v12, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v29 = *(_QWORD *)(v10 + 112);
        v30 = *(_QWORD *)(v10 + 104);
        v26 = *(_DWORD *)(v10 + 96);
        v14 = *(_QWORD *)(a1 + 48);
        v31 = *(_QWORD *)(v10 + 88);
        v32 = *(_QWORD *)(v10 + 80);
        v27 = *(_DWORD *)(v10 + 72);
        v33 = *(_QWORD *)(v10 + 64);
        v20 = *(_DWORD *)(v10 + 24);
        v34 = *(_QWORD *)(v10 + 16);
        v21 = *(_DWORD *)v10;
        v35 = *(_QWORD *)(v10 + 120);
        v22 = *(_DWORD *)(v10 + 56);
        v36 = *(_QWORD *)(v10 + 48);
        v23 = *(_DWORD *)(v10 + 4);
        v37 = 0x1000000LL;
        v28 = 0x1000000LL;
        LODWORD(v38) = v6;
        v24 = v7;
        v25 = v8;
        LOBYTE(v12) = sub_180257CA4(
                        v13,
                        (int)&dword_180640D66,
                        (int)v14 + 8,
                        (__int64)&v28,
                        (__int64)&v37,
                        (__int64)&v23,
                        (__int64)&v36,
                        (__int64)&v22,
                        (__int64)&v35,
                        (__int64)&v21,
                        (__int64)&v34,
                        (__int64)&v20,
                        (__int64)&v33,
                        (__int64)&v27,
                        (__int64)&v32,
                        (__int64)&v31,
                        (__int64)&v26,
                        (__int64)&v30,
                        (__int64)&v29,
                        (__int64)&v25,
                        (__int64)&v24,
                        (__int64)&v38);
      }
    }
  }
  else
  {
    v15 = (int)v12;
    if ( *v12 > 5u )
    {
      LOBYTE(v12) = sub_180088F14((__int64)v12, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        LODWORD(v38) = v6;
        v23 = v7;
        v22 = v8;
        CurrentThreadId = GetCurrentThreadId();
        v17 = *(_QWORD *)(a1 + 48);
        v21 = CurrentThreadId;
        v20 = *(_DWORD *)(v17 + 76);
        v28 = 0x1000000LL;
        LOBYTE(v12) = sub_180258050(
                        v15,
                        (unsigned int)&unk_180640CD2,
                        (int)v17 + 8,
                        v18,
                        (__int64)&v28,
                        (__int64)&v20,
                        (__int64)&v21,
                        (__int64)&v22,
                        (__int64)&v23,
                        (__int64)&v38);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v12) = sub_18009A814(a1 + 8);
  return (char)v12;
}

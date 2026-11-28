/*
 * XREFs of sub_180089108 @ 0x180089108
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180204E98 @ 0x180204E98 (sub_180204E98.c)
 *     sub_1802579B8 @ 0x1802579B8 (sub_1802579B8.c)
 *     sub_180257FAC @ 0x180257FAC (sub_180257FAC.c)
 */

char __fastcall sub_180089108(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // eax
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  int v20; // r9d
  int v22; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+B4h] [rbp-7Ch] BYREF
  int v24; // [rsp+B8h] [rbp-78h] BYREF
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  RTL_SRWLOCK *v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C8h] [rbp-68h] BYREF
  int v28; // [rsp+CCh] [rbp-64h] BYREF
  int v29; // [rsp+D0h] [rbp-60h] BYREF
  int v30; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v31; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v36; // [rsp+100h] [rbp-30h] BYREF
  __int64 v37; // [rsp+108h] [rbp-28h] BYREF
  __int64 v38; // [rsp+110h] [rbp-20h] BYREF
  __int64 v39; // [rsp+118h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 < 0 && v7 == *(_DWORD *)(v3 + 84) )
    v8 = v3 + 80;
  else
    v8 = 0LL;
  if ( v8 )
  {
    sub_180204E98();
    v10 = sub_180089268(v12, sub_18006A9A0);
    v13 = *(_DWORD **)(v10 + 8);
    if ( *v13 > 5u )
    {
      LOBYTE(v10) = sub_180088F14((__int64)v13, 0x200000000000LL);
      if ( (_BYTE)v10 )
      {
        v31 = *(_QWORD *)(v8 + 112);
        v15 = *(_QWORD *)(a1 + 48);
        v32 = *(_QWORD *)(v8 + 104);
        v16 = *(_DWORD *)(v8 + 96);
        v26 = 0LL;
        v29 = v16;
        v33 = *(_QWORD *)(v8 + 88);
        v34 = *(_QWORD *)(v8 + 80);
        v30 = *(_DWORD *)(v8 + 72);
        v35 = *(_QWORD *)(v8 + 64);
        v22 = *(_DWORD *)(v8 + 24);
        v36 = *(_QWORD *)(v8 + 16);
        v23 = *(_DWORD *)v8;
        v37 = *(_QWORD *)(v8 + 120);
        v24 = *(_DWORD *)(v8 + 56);
        v38 = *(_QWORD *)(v8 + 48);
        v25 = *(_DWORD *)(v8 + 4);
        v27 = a3;
        v28 = a2;
        v39 = 0x1000000LL;
        LOBYTE(v10) = sub_1802579B8(
                        v14,
                        (int)&dword_1806400E4,
                        (int)v15 + 8,
                        (__int64)&v26,
                        (__int64)&v39,
                        (__int64)&v25,
                        (__int64)&v38,
                        (__int64)&v24,
                        (__int64)&v37,
                        (__int64)&v23,
                        (__int64)&v36,
                        (__int64)&v22,
                        (__int64)&v35,
                        (__int64)&v30,
                        (__int64)&v34,
                        (__int64)&v33,
                        (__int64)&v29,
                        (__int64)&v32,
                        (__int64)&v31,
                        (__int64)&v28,
                        (__int64)&v27);
      }
    }
  }
  else
  {
    sub_18003C710(a1, &v26);
    v9 = v26;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    v10 = sub_180089268(v9, sub_18006A9A0);
    v11 = *(_QWORD *)(v10 + 8);
    if ( *(_DWORD *)v11 > 5u && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0 )
    {
      v10 = *(_QWORD *)(v11 + 24) & 0x200000000000LL;
      if ( v10 == *(_QWORD *)(v11 + 24) )
      {
        v25 = a3;
        v24 = a2;
        CurrentThreadId = GetCurrentThreadId();
        v18 = *(_QWORD *)(a1 + 48);
        v23 = CurrentThreadId;
        v19 = *(_DWORD *)(v18 + 76);
        v26 = 0LL;
        v22 = v19;
        LOBYTE(v10) = sub_180257FAC(
                        v11,
                        (unsigned int)&unk_18064006C,
                        (int)v18 + 8,
                        v20,
                        (__int64)&v26,
                        (__int64)&v22,
                        (__int64)&v23,
                        (__int64)&v24,
                        (__int64)&v25);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v10) = sub_18009A814(a1 + 8);
  return v10;
}

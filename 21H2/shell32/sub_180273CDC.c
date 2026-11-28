/*
 * XREFs of sub_180273CDC @ 0x180273CDC
 * Callers:
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180204E98 @ 0x180204E98 (sub_180204E98.c)
 *     sub_1802579B8 @ 0x1802579B8 (sub_1802579B8.c)
 *     sub_180257FAC @ 0x180257FAC (sub_180257FAC.c)
 */

char __fastcall sub_180273CDC(__int64 a1, unsigned __int8 a2, int a3)
{
  __int64 v3; // rdi
  int v5; // r14d
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r9
  int v22; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+B4h] [rbp-7Ch] BYREF
  int v24; // [rsp+B8h] [rbp-78h] BYREF
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  int v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C4h] [rbp-6Ch] BYREF
  int v28; // [rsp+C8h] [rbp-68h] BYREF
  int v29; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-60h] BYREF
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
  v5 = a2;
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 < 0 && v7 == *(_DWORD *)(v3 + 84) )
    v8 = v3 + 80;
  else
    v8 = 0LL;
  sub_180204E98(a1);
  v10 = sub_180089268(v9, sub_18006A9A0);
  if ( v8 )
  {
    v11 = (_DWORD *)v10[1];
    if ( *v11 > 5u )
    {
      LOBYTE(v10) = sub_180088F14((__int64)v11, 0x200000000000LL);
      if ( (_BYTE)v10 )
      {
        v31 = *(_QWORD *)(v8 + 112);
        v14 = *(_QWORD *)(a1 + 48);
        v32 = *(_QWORD *)(v8 + 104);
        v15 = *(_DWORD *)(v8 + 96);
        v30 = 0LL;
        v28 = v15;
        v33 = *(_QWORD *)(v8 + 88);
        v34 = *(_QWORD *)(v8 + 80);
        v29 = *(_DWORD *)(v8 + 72);
        v35 = *(_QWORD *)(v8 + 64);
        v22 = *(_DWORD *)(v8 + 24);
        v36 = *(_QWORD *)(v8 + 16);
        v23 = *(_DWORD *)v8;
        v37 = *(_QWORD *)(v8 + 120);
        v24 = *(_DWORD *)(v8 + 56);
        v38 = *(_QWORD *)(v8 + 48);
        v25 = *(_DWORD *)(v8 + 4);
        v26 = a3;
        v27 = v5;
        v39 = 0x1000000LL;
        LOBYTE(v10) = sub_1802579B8(
                        v12,
                        (unsigned __int8 *)dword_18063CEB5,
                        (const GUID *)(v14 + 8),
                        v13,
                        (__int64)&v30,
                        (__int64)&v39,
                        (__int64)&v25,
                        (void **)&v38,
                        (__int64)&v24,
                        (void **)&v37,
                        (__int64)&v23,
                        (const WCHAR **)&v36,
                        (__int64)&v22,
                        (void **)&v35,
                        (__int64)&v29,
                        (void **)&v34,
                        (const WCHAR **)&v33,
                        (__int64)&v28,
                        (void **)&v32,
                        (const WCHAR **)&v31,
                        (__int64)&v27,
                        (__int64)&v26);
      }
    }
  }
  else
  {
    v16 = (_DWORD *)v10[1];
    if ( *v16 > 5u )
    {
      LOBYTE(v10) = sub_180088F14(v10[1], 0x200000000000LL);
      if ( (_BYTE)v10 )
      {
        v25 = a3;
        v24 = v5;
        CurrentThreadId = GetCurrentThreadId();
        v18 = *(_QWORD *)(a1 + 48);
        v23 = CurrentThreadId;
        v19 = *(_DWORD *)(v18 + 76);
        v30 = 0LL;
        v22 = v19;
        LOBYTE(v10) = sub_180257FAC(
                        (__int64)v16,
                        byte_18063CE18,
                        (const GUID *)(v18 + 8),
                        v20,
                        (__int64)&v30,
                        (__int64)&v22,
                        (__int64)&v23,
                        (__int64)&v24,
                        (__int64)&v25);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v10) = sub_18009A814(a1 + 8);
  return (char)v10;
}

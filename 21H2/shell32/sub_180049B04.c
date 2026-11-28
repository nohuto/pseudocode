/*
 * XREFs of sub_180049B04 @ 0x180049B04
 * Callers:
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 * Callees:
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801E8918 @ 0x1801E8918 (sub_1801E8918.c)
 *     sub_1801E8A28 @ 0x1801E8A28 (sub_1801E8A28.c)
 */

__int64 __fastcall sub_180049B04(_QWORD *a1, int a2)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  int v10; // ecx
  __int64 v11; // r8
  _DWORD *v12; // rdi
  __int64 v13; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // [rsp+A0h] [rbp-19h] BYREF
  int v17; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v26[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v27; // [rsp+120h] [rbp+67h] BYREF
  __int64 v28; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+130h] [rbp+77h] BYREF
  __int64 v30; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[6];
    v6 = *(_DWORD *)(v5 + 76);
    if ( v6 < 0 && v6 == *(_DWORD *)(v5 + 84) )
      v7 = v5 + 80;
    else
      v7 = 0LL;
    v8 = sub_18003C60C((__int64)a1, sub_180110EF0);
    if ( v7 )
    {
      v9 = (_DWORD *)v8[1];
      if ( *v9 > 2u && (unsigned __int8)sub_180088F14(v9, 0x200000000000LL) )
      {
        v11 = a1[6];
        v19 = *(_QWORD *)(v7 + 112);
        v20 = *(_QWORD *)(v7 + 104);
        LODWORD(v28) = *(_DWORD *)(v7 + 96);
        v21 = *(_QWORD *)(v7 + 88);
        v22 = *(_QWORD *)(v7 + 80);
        LODWORD(v27) = *(_DWORD *)(v7 + 72);
        v23 = *(_QWORD *)(v7 + 64);
        LODWORD(v29) = *(_DWORD *)(v7 + 24);
        v24 = *(_QWORD *)(v7 + 16);
        LODWORD(v30) = *(_DWORD *)v7;
        v25 = *(_QWORD *)(v7 + 120);
        v16 = *(_DWORD *)(v7 + 56);
        v26[0] = *(_QWORD *)(v7 + 48);
        v17 = *(_DWORD *)(v7 + 4);
        v18 = 0x1000000LL;
        sub_1801E8A28(
          v10,
          (int)&dword_18063AFA7,
          v11 + 8,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)v26,
          (__int64)&v16,
          (__int64)&v25,
          (__int64)&v30,
          (__int64)&v24,
          (__int64)&v29,
          (__int64)&v23,
          (__int64)&v27,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v28,
          (__int64)&v20,
          (__int64)&v19);
      }
    }
    else
    {
      v12 = (_DWORD *)v8[1];
      if ( *v12 > 2u && (unsigned __int8)sub_180088F14(v8[1], 0x200000000000LL) )
      {
        v13 = a1[6];
        v29 = *(_QWORD *)(v13 + 56);
        v30 = *(_QWORD *)(v13 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v15 = a1[6];
        LODWORD(v28) = CurrentThreadId;
        LODWORD(v27) = a2;
        v18 = 0x1000000LL;
        sub_1801E8918(
          (int)v12,
          (int)&dword_18063B0BE,
          v15 + 8,
          (__int64)&v18,
          (__int64)&v27,
          (__int64)&v28,
          (__int64)&v30,
          (__int64)&v29);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}

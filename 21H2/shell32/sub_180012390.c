/*
 * XREFs of sub_180012390 @ 0x180012390
 * Callers:
 *     sub_18044FE20 @ 0x18044FE20 (sub_18044FE20.c)
 * Callees:
 *     sub_1800124F8 @ 0x1800124F8 (sub_1800124F8.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007AE20 @ 0x18007AE20 (sub_18007AE20.c)
 *     sub_1800BF5EC @ 0x1800BF5EC (sub_1800BF5EC.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C2B80 @ 0x1800C2B80 (sub_1800C2B80.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800C5D18 @ 0x1800C5D18 (sub_1800C5D18.c)
 *     sub_1800C5D90 @ 0x1800C5D90 (sub_1800C5D90.c)
 *     sub_1800C5DE0 @ 0x1800C5DE0 (sub_1800C5DE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 *     sub_1804525BC @ 0x1804525BC (sub_1804525BC.c)
 *     sub_1804549D8 @ 0x1804549D8 (sub_1804549D8.c)
 *     sub_1805423C8 @ 0x1805423C8 (sub_1805423C8.c)
 *     sub_180542404 @ 0x180542404 (sub_180542404.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180012390(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v7; // r13d
  __int64 v9; // rdi
  int v10; // ebx
  unsigned int i; // esi
  int *v12; // rax
  int v13; // ecx
  int v14; // ecx
  int v15; // esi
  int v16; // r12d
  int v17; // r13d
  _OWORD *v18; // r14
  int *v20; // rax
  int v21; // esi
  unsigned int *v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  _BYTE v26[72]; // [rsp+30h] [rbp-48h] BYREF

  v7 = a2;
  v9 = a1 - 88;
  sub_1800C46E8(v26, (a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64), 0LL);
  v10 = 0;
  if ( (unsigned int)sub_1800C2B80(v9) && a5 == 2 )
  {
    sub_1804525BC(v9);
    sub_1800C5D18(v9);
    v20 = *(int **)(a1 + 88);
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    if ( v21 == (unsigned int)sub_1805423C8(*(_QWORD *)(a1 + 824))
      && ((v22 = *(unsigned int **)(a1 + 88)) == 0LL ? (v23 = 0) : (v23 = *v22),
          a3 < v23 && (unsigned int)sub_1800BFBFC(*(_QWORD *)(a1 + 848)) == v21 - a4) )
    {
      sub_1800BF8DC(v9, 0LL);
      v24 = 0;
      v25 = a3 + a4 - 1;
      do
      {
        if ( v25 < a3 )
          break;
        v24 = sub_1804549D8(v9, v25--);
      }
      while ( v24 >= 0 );
      if ( v24 < 0 )
        sub_18007AE20(v9);
      ungetwc_text_mode_nolock(v9, v7, 3LL);
      sub_1800BF8DC(v9, 1LL);
    }
    else
    {
      sub_180451950(v9, v7);
    }
  }
  else
  {
    sub_1800C5DE0(v9);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)sub_180542404(*(_QWORD *)(a1 + 824), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 824) + 160LL))(
          *(_QWORD *)(a1 + 824),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v12 = *(int **)(a1 + 72);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    if ( v13 )
    {
      if ( v12 )
        v14 = *v12;
      else
        v14 = 0;
      v15 = *(_DWORD *)(a1 + 80);
      v16 = v14 + v15 - 1;
      if ( (int)a3 <= v16 )
      {
        v10 = 1;
        if ( (int)a3 > v15 )
          v15 = a3;
        if ( v15 <= v16 )
        {
          v17 = a3 + a4;
          do
          {
            v18 = (_OWORD *)sub_180040E20(*(_QWORD *)(a1 + 72), (unsigned int)(v15 - *(_DWORD *)(a1 + 80)));
            if ( v15 >= v17 && v15 - a4 >= *(_DWORD *)(a1 + 80) )
            {
              *(_OWORD *)sub_180040E20(*(_QWORD *)(a1 + 72), (unsigned int)(v15 - *(_DWORD *)(a1 + 80) - a4)) = *v18;
              *v18 = 0LL;
            }
            sub_1800C5D90(v18, 0LL);
            ++v15;
          }
          while ( v15 <= v16 );
          v7 = a2;
        }
      }
      sub_1800124F8(v9);
    }
    ungetwc_text_mode_nolock(v9, v7, (unsigned int)(v10 + 2));
  }
  sub_1800BF5EC(v9);
  sub_1800C46B0(v26);
  return 0LL;
}

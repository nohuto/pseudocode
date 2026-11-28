/*
 * XREFs of sub_180450040 @ 0x180450040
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
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 *     sub_1804525BC @ 0x1804525BC (sub_1804525BC.c)
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 *     sub_1805423C8 @ 0x1805423C8 (sub_1805423C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180450040(__int64 a1, unsigned int a2, signed int a3, int a4, int a5)
{
  unsigned int v7; // r15d
  __int64 v9; // rbx
  char v10; // di
  int *v11; // rax
  int v12; // r14d
  int v13; // eax
  unsigned int v14; // ebp
  int *v15; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // r12d
  int i; // r14d
  int v20; // eax
  unsigned int *v21; // rax
  unsigned int *v22; // r13
  _BYTE v24[72]; // [rsp+20h] [rbp-48h] BYREF

  v7 = a2;
  v9 = a1 - 88;
  sub_1800C46E8((__int64)v24, (a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64), 0);
  v10 = 0;
  if ( (unsigned int)sub_1800C2B80(v9) && a5 == 2 )
  {
    sub_1804525BC(v9);
    sub_1800C5D18(v9);
    v11 = *(int **)(a1 + 88);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == (unsigned int)sub_1805423C8(*(_QWORD *)(a1 + 824))
      && a3 <= v12
      && (unsigned int)sub_1800BFBFC(*(_QWORD *)(a1 + 848)) == v12 + a4 )
    {
      sub_1800BF8DC(v9, 0);
      v13 = 0;
      v14 = a3 + a4;
      do
      {
        if ( a3 >= v14 )
          break;
        v13 = sub_180453478(v9, v7, (unsigned int)a3++);
      }
      while ( v13 >= 0 );
      if ( v13 < 0 )
        sub_18007AE20(v9);
      ungetwc_text_mode_nolock(v9, v7, 3);
      sub_1800BF8DC(v9, 1);
    }
    else
    {
      sub_180451950(v9, v7);
    }
  }
  else
  {
    sub_1800C5DE0(v9);
    v15 = *(int **)(a1 + 72);
    if ( v15 )
      v16 = *v15;
    else
      v16 = 0;
    if ( v16 )
    {
      if ( v15 )
        v17 = *v15;
      else
        v17 = 0;
      v18 = v17 + *(_DWORD *)(a1 + 80) - 1;
      if ( a3 <= v18 )
      {
        v10 = 1;
        for ( i = v17 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v20 = *(_DWORD *)(a1 + 80);
          if ( a3 > v20 )
            v20 = a3;
          if ( i < v20 )
            break;
          v21 = (unsigned int *)sub_180040E20(*(_QWORD *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v22 = v21;
          if ( i + a4 >= v18 )
          {
            sub_1800C5D90(v21);
          }
          else
          {
            *(_OWORD *)sub_180040E20(*(_QWORD *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)v21;
            *(_OWORD *)v22 = 0LL;
          }
        }
        v7 = a2;
      }
      sub_1800124F8(v9);
    }
    ungetwc_text_mode_nolock(v9, v7, v10 + 2);
  }
  sub_1800BF5EC(v9);
  sub_1800C46B0((__int64)v24);
  return 0LL;
}

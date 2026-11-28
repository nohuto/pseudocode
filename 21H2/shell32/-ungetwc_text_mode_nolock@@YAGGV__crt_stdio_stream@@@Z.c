/*
 * XREFs of ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_18004D370 @ 0x18004D370 (sub_18004D370.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 *     sub_180453DFC @ 0x180453DFC (sub_180453DFC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800BFB54 @ 0x1800BFB54 (sub_1800BFB54.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2B80 @ 0x1800C2B80 (sub_1800C2B80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180455068 @ 0x180455068 (sub_180455068.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ungetwc_text_mode_nolock(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int v9; // esi
  unsigned int i; // edi
  unsigned int *v11; // rax
  unsigned int v12; // edi
  unsigned int j; // esi
  __int64 v14; // rax
  int v15; // edi
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 920) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    sub_1800BFB54(a1);
  *(_DWORD *)(a1 + 928) = a2;
  v19 = 0;
  if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1120);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v19);
      v8 = *(unsigned int **)(a1 + 176);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      for ( i = 0; i < v9; ++i )
        sub_180455068(a1, i, 0LL);
    }
    else
    {
      v11 = *(unsigned int **)(a1 + 176);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      for ( j = 0; j < v12; ++j )
      {
        v14 = sub_180040E20(*(_QWORD *)(a1 + 176), j);
        v19 += sub_1800BFBFC(*(_QWORD *)(*(_QWORD *)v14 + 40LL));
        sub_180455068(a1, j, 0LL);
      }
    }
  }
  else
  {
    v19 = sub_1800BFBFC(*(_QWORD *)(a1 + 936));
  }
  v15 = sub_1800BFC64(*(_QWORD *)(a1 + 912));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 128LL))(
    *(_QWORD *)(a1 + 912),
    v19,
    (v6 ^ 1u) + 2);
  if ( v15 != v19 )
    *(_BYTE *)(a1 + 794) = 1;
  if ( (unsigned int)sub_1800C2B80(a1) )
  {
    if ( v19 )
      goto LABEL_28;
  }
  else if ( (a3 & 2) == 0 && v15 == v19 )
  {
    goto LABEL_28;
  }
  v20 = 0LL;
  if ( (int)sub_1800C2658(a1, &v20, v16, v17) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 168LL))(
      v20,
      *(unsigned int *)(*(_QWORD *)(a1 + 896) + 60LL));
  sub_1800056F0(&v20);
LABEL_28:
  result = *(_QWORD *)(a1 + 896);
  *(_DWORD *)(result + 60) = 0;
  return result;
}

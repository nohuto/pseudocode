/*
 * XREFs of sub_18033A740 @ 0x18033A740
 * Callers:
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180057740 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032BFC4 @ 0x18032BFC4 (sub_18032BFC4.c)
 */

char __fastcall sub_18033A740(__int64 a1)
{
  int v1; // edi
  _DWORD *v2; // rsi
  int v3; // r14d
  int v4; // eax
  unsigned __int64 i; // rbp
  __int64 v7; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (_DWORD *)(a1 + 256);
  v3 = *(_DWORD *)(a1 + 256);
  v4 = 0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
  {
    if ( v4 < 0 )
      break;
    v7 = *(_QWORD *)(a1 + 144);
    v9[0] = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * i) + 208LL))(*(_QWORD *)(v7 + 8 * i), v9);
    if ( v4 >= 0 && v9[0] )
      ++v1;
  }
  if ( v3 != v1 )
  {
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(a1 + 260) = *(_BYTE *)(a1 + 247) != 0;
    v4 = IsProcessAnExplorer();
    v2[7] = v4 == 0;
    if ( v3 )
      LOBYTE(v4) = sub_18032BFC4(v2);
    *v2 = v1;
  }
  return v4;
}

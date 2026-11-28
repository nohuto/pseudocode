/*
 * XREFs of sub_1802A31D0 @ 0x1802A31D0
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 * Callees:
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     sub_180089930 @ 0x180089930 (sub_180089930.c)
 *     sub_18008A368 @ 0x18008A368 (sub_18008A368.c)
 *     sub_18008ACB4 @ 0x18008ACB4 (sub_18008ACB4.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A12B8 @ 0x1802A12B8 (sub_1802A12B8.c)
 *     sub_1802A2AF0 @ 0x1802A2AF0 (sub_1802A2AF0.c)
 */

void __fastcall sub_1802A31D0(__int64 a1, unsigned int a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  bool v11; // zf
  __int64 **v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]

  ++*(_DWORD *)(a1 + 92);
  *(_DWORD *)(a1 + 100) = 0;
  KillTimer(*(HWND *)(a1 + 24), 1uLL);
  v13 = 0LL;
  v12 = (__int64 **)(a1 + 64);
  while ( 1 )
  {
    LOBYTE(v4) = sub_1802A2AF0(&v12);
    if ( !v4 )
      break;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 8) + 48LL))(*(_QWORD *)(v13 + 8));
  }
  v5 = 0;
  do
  {
    v6 = 0;
    v12 = (__int64 **)(a1 + 80);
    v13 = 0LL;
    while ( 1 )
    {
      LOBYTE(v7) = sub_180094CF0(&v12);
      if ( !v7 )
        break;
      if ( v13 )
        v8 = v13 + 8;
      else
        v8 = 0LL;
      if ( !(unsigned int)sub_1802A12B8(v8, 1u) )
        v6 = 1;
    }
    ++v5;
  }
  while ( v6 && v5 < 10 );
  v13 = 0LL;
  v12 = (__int64 **)(a1 + 72);
  while ( 1 )
  {
    LOBYTE(v9) = sub_180011A70(&v12);
    if ( !v9 )
      break;
    v10 = v13;
    if ( v13 )
      v10 = v13 + 8;
    sub_1802A12B8(v10, a2);
    if ( (*(_DWORD *)(v10 + 92) & 0x2000) != 0 )
      sub_18008ACB4(a1);
  }
  if ( a2 )
    sub_18008ACB4(a1);
  v11 = (*(_DWORD *)(a1 + 92))-- == 1;
  if ( v11 && !a2 && *(_DWORD *)(a1 + 96) )
    sub_18008A368(a1);
  else
    sub_180089930(a1, 3);
}

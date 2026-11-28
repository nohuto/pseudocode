/*
 * XREFs of sub_1803557D4 @ 0x1803557D4
 * Callers:
 *     sub_180356CB4 @ 0x180356CB4 (sub_180356CB4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180352D64 @ 0x180352D64 (sub_180352D64.c)
 *     sub_180354AD0 @ 0x180354AD0 (sub_180354AD0.c)
 *     sub_180354E44 @ 0x180354E44 (sub_180354E44.c)
 *     sub_180357790 @ 0x180357790 (sub_180357790.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 */

void __fastcall sub_1803557D4(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_DWORD *)(a1 + 620) || *(_DWORD *)(a1 + 616) )
  {
    *(_BYTE *)(a1 + 704) |= 2u;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 144LL))(*(_QWORD *)(a1 + 400), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 160LL))(*(_QWORD *)(a1 + 400));
    if ( !sub_180354E44(a1) )
    {
      if ( *(_DWORD *)(a1 + 620) )
        sub_180357790(a1);
      if ( *(_DWORD *)(a1 + 616) )
        sub_180354AD0(a1, (_DWORD *)(a1 + 448));
      sub_18035801C(a1);
      sub_180352D64(a1);
    }
    if ( (*(_BYTE *)(a1 + 704) & 0x20) == 0 )
      sub_1803581BC(a1);
    v2 = *(_QWORD *)(a1 + 400);
    *(_DWORD *)(a1 + 620) = 0;
    *(_DWORD *)(a1 + 616) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 152LL))(*(_QWORD *)(a1 + 400), 0LL);
    *(_BYTE *)(a1 + 704) &= ~2u;
  }
}

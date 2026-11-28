/*
 * XREFs of sub_180357F5C @ 0x180357F5C
 * Callers:
 *     sub_18035692C @ 0x18035692C (sub_18035692C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180353088 @ 0x180353088 (sub_180353088.c)
 *     sub_180354E44 @ 0x180354E44 (sub_180354E44.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 */

char __fastcall sub_180357F5C(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 704);
  if ( (result & 3) == 0 )
  {
    *(_BYTE *)(a1 + 704) = result | 2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 144LL))(*(_QWORD *)(a1 + 400), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 160LL))(*(_QWORD *)(a1 + 400));
    sub_180353088(a1);
    if ( !sub_180354E44(a1) )
      sub_18035801C(a1);
    if ( (*(_BYTE *)(a1 + 704) & 0x20) == 0 )
      sub_1803581BC(a1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 168LL))(*(_QWORD *)(a1 + 400));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 152LL))(*(_QWORD *)(a1 + 400), 0LL);
    *(_BYTE *)(a1 + 704) &= ~2u;
  }
  return result;
}

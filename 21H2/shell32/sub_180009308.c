/*
 * XREFs of sub_180009308 @ 0x180009308
 * Callers:
 *     sub_18000927C @ 0x18000927C (sub_18000927C.c)
 * Callees:
 *     sub_180009444 @ 0x180009444 (sub_180009444.c)
 *     sub_180009AB8 @ 0x180009AB8 (sub_180009AB8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180009308(_QWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // edi

  *a1 = 0LL;
  v8 = sub_180114470(1688LL, &unk_180704D38);
  if ( v8 )
  {
    v9 = sub_180009AB8(v8);
    v10 = sub_180009444(v9, a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v9)(v9, &unk_180617EF8, a1);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

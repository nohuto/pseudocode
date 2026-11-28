/*
 * XREFs of sub_180226EF0 @ 0x180226EF0
 * Callers:
 *     sub_1802251A0 @ 0x1802251A0 (sub_1802251A0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802264B4 @ 0x1802264B4 (sub_1802264B4.c)
 *     sub_1802276BC @ 0x1802276BC (sub_1802276BC.c)
 */

__int64 __fastcall sub_180226EF0(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (int)sub_1802264B4(a1, (IID *)(a1 + 80), (_QWORD *)(a1 + 96)) >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
      return (*(unsigned int (__fastcall **)(_QWORD, const IID *, __int64))(**(_QWORD **)(a1 + 96) + 128LL))(
               *(_QWORD *)(a1 + 96),
               &stru_180634838,
               a1 + 104);
    if ( (int)sub_1802276BC(a1) < 0 )
      sub_180034C18((__int64 *)(a1 + 104));
    else
      *(_DWORD *)(a1 + 160) = 1;
    if ( !*(_QWORD *)(a1 + 104) )
      return (*(unsigned int (__fastcall **)(_QWORD, const IID *, __int64))(**(_QWORD **)(a1 + 96) + 128LL))(
               *(_QWORD *)(a1 + 96),
               &stru_180634838,
               a1 + 104);
  }
  return v2;
}

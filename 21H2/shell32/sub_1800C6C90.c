/*
 * XREFs of sub_1800C6C90 @ 0x1800C6C90
 * Callers:
 *     sub_1800C6B48 @ 0x1800C6B48 (sub_1800C6B48.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C6E10 @ 0x1800C6E10 (sub_1800C6E10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C6C90(__int64 a1, __int64 a2, HKEY *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HKEY *v8; // rsi

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, HKEY *, __int128 *, HKEY *))(**(_QWORD **)(a1 + 8) + 64LL))(
         *(_QWORD *)(a1 + 8),
         35651598LL,
         a3 + 2,
         &xmmword_18061F9A8,
         a3) >= 0 )
  {
    v8 = a3 + 1;
    if ( (int)sub_1800C6E10(*a3, v7, a3 + 1) >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(*(_QWORD *)(a1 + 16), *a3, a2, a3 + 2, &Reserved, a3 + 18) >= 0 )
      {
        if ( (int)sub_180043CB0(*(_QWORD *)a1, 0x7FFFFFFF, a3) >= 0 )
          return 1;
        (*(void (__fastcall **)(HKEY))(*(_QWORD *)a3[18] + 16LL))(a3[18]);
      }
      RegCloseKey(*v8);
      *v8 = 0LL;
    }
  }
  return v6;
}

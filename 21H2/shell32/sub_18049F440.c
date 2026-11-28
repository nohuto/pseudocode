/*
 * XREFs of sub_18049F440 @ 0x18049F440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049F440(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx

  v6 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  if ( v6 && a2 == 1 )
  {
    if ( a4 )
    {
      v7 = **(_QWORD **)sub_180040E20(*(_QWORD *)(a1 + 192), *(_DWORD *)(a4 + 4));
      v6 = *(_QWORD *)(a1 + 48);
    }
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, v7);
  }
  return (unsigned int)v7;
}

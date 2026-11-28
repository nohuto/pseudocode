/*
 * XREFs of sub_180105874 @ 0x180105874
 * Callers:
 *     sub_18006E48C @ 0x18006E48C (sub_18006E48C.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 *     sub_1801057C0 @ 0x1801057C0 (sub_1801057C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180105874(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (*i)(void); // rax
  __int64 v4; // rsi
  const WCHAR *v5; // rbx
  const WCHAR *v6; // rax

  v2 = 0LL;
  for ( i = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL); ; i = *(__int64 (**)(void))(*(_QWORD *)v4 + 56LL) )
  {
    v4 = i();
    if ( !v4 )
      break;
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180705B48 + 64LL))(qword_180705B48);
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    if ( CompareStringOrdinal(v6, -1, v5, -1, 0) == 2 )
      return a1 + 200;
  }
  return v2;
}

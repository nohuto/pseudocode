/*
 * XREFs of sub_18008AB14 @ 0x18008AB14
 * Callers:
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 *     sub_180208F30 @ 0x180208F30 (sub_180208F30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008AB14(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = a2 & 0xF;
  if ( v4 == 1 )
  {
    v6 = 1LL;
  }
  else
  {
    v6 = 0LL;
    if ( v4 == 3 )
      v6 = 2LL;
  }
  v7 = *(_QWORD *)(a1 + 1216);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *, __int64))(*(_QWORD *)v7 + 240LL))(
             v7,
             v6,
             ((a2 >> 31) & 1u) + 1,
             &stru_18061F018,
             a4);
  else
    return 2147500037LL;
}

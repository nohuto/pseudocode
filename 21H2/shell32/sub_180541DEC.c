/*
 * XREFs of sub_180541DEC @ 0x180541DEC
 * Callers:
 *     sub_180541B58 @ 0x180541B58 (sub_180541B58.c)
 *     sub_180541D08 @ 0x180541D08 (sub_180541D08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_180541DEC(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rcx

  for ( i = 0LL; i < a2; ++i )
  {
    v5 = a1[i];
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return LocalFree(a1);
}

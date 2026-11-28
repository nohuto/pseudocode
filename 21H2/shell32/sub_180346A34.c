/*
 * XREFs of sub_180346A34 @ 0x180346A34
 * Callers:
 *     unknown_libname_372 @ 0x1803478E1 (unknown_libname_372.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180346A34(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  __int64 v4; // rcx

  *a1 = &off_1805DFC00;
  v2 = off_1805DFC38;
  a1[1] = off_1805DFC38;
  v3 = (void *)a1[3];
  if ( v3 )
    LODWORD(v2) = CloseHandle(v3);
  v4 = a1[4];
  if ( v4 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (int)v2;
}

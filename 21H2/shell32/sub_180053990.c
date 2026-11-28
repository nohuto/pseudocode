/*
 * XREFs of sub_180053990 @ 0x180053990
 * Callers:
 *     sub_180053B30 @ 0x180053B30 (sub_180053B30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall sub_180053990(__int64 a1))()
{
  __int64 v2; // rdi
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805B4A98;
  v2 = a1 + 8;
  *(_QWORD *)(a1 + 8) = off_1805B49F8;
  result = off_1805B49D0;
  *(_QWORD *)(a1 + 16) = off_1805B49D0;
  *(_DWORD *)(a1 + 24) = 1000;
  if ( *(_QWORD *)(a1 + 32) )
  {
    SHWeakReleaseInterface(a1 + 8, a1 + 40);
    SHWeakReleaseInterface(v2, a1 + 48);
    SHWeakReleaseInterface(v2, a1 + 56);
    result = (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 16LL))(*(_QWORD *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}

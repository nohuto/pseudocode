/*
 * XREFs of sub_1803D42C0 @ 0x1803D42C0
 * Callers:
 *     sub_1803D4400 @ 0x1803D4400 (sub_1803D4400.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall sub_1803D42C0(_QWORD *a1))()
{
  __int64 v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805E3D98;
  a1[1] = off_1805DA508;
  v2 = a1[3];
  a1[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *a1 = off_1805C4D70;
  result = off_1805C4D48;
  a1[1] = off_1805C4D48;
  return result;
}

/*
 * XREFs of sub_18004927C @ 0x18004927C
 * Callers:
 *     sub_180048F00 @ 0x180048F00 (sub_180048F00.c)
 *     sub_1800490B0 @ 0x1800490B0 (sub_1800490B0.c)
 *     sub_1802D81B0 @ 0x1802D81B0 (sub_1802D81B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18004927C()
{
  __int64 result; // rax
  int v1; // ebx

  dword_180702688 = 1;
  result = SHCORE_130(8LL);
  v1 = result + 1;
  if ( (_DWORD)result + 1 != dword_18070268C )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180703B08 + 48LL))(qword_180703B08);
    dword_18070268C = v1;
  }
  return result;
}

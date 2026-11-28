/*
 * XREFs of sub_1804AC510 @ 0x1804AC510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE158 @ 0x1804AE158 (sub_1804AE158.c)
 */

__int64 __fastcall sub_1804AC510(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a3 + 16) = 0;
  *a4 = 1;
  result = sub_1804AE158();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 64) + 56LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3,
             a4);
  return result;
}

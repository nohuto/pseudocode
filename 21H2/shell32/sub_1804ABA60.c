/*
 * XREFs of sub_1804ABA60 @ 0x1804ABA60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE158 @ 0x1804AE158 (sub_1804AE158.c)
 */

__int64 __fastcall sub_1804ABA60(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a2 + 16) = 0;
  *a3 = 1;
  result = sub_1804AE158();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 64) + 48LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3);
  return result;
}

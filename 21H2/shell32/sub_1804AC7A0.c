/*
 * XREFs of sub_1804AC7A0 @ 0x1804AC7A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE158 @ 0x1804AE158 (sub_1804AE158.c)
 */

__int64 __fastcall sub_1804AC7A0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = -1;
  result = sub_1804AE158();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 64) + 144LL))(*(_QWORD *)(a1 + 64), a2);
  return result;
}

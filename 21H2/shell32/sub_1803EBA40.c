/*
 * XREFs of sub_1803EBA40 @ 0x1803EBA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDEF0 @ 0x1803EDEF0 (sub_1803EDEF0.c)
 */

__int64 __fastcall sub_1803EBA40(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803EDEF0();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 104LL))(*(_QWORD *)(a1 + 168), a2);
  return result;
}

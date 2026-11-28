/*
 * XREFs of sub_1803ED040 @ 0x1803ED040
 * Callers:
 *     sub_18015B3D0 @ 0x18015B3D0 (sub_18015B3D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803ED040(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = sub_1803EDFC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 160) + 152LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             a3 | *(_DWORD *)(a1 + 216));
  return result;
}

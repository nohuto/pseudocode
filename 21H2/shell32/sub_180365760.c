/*
 * XREFs of sub_180365760 @ 0x180365760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036608C @ 0x18036608C (sub_18036608C.c)
 */

__int64 __fastcall sub_180365760(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 36) = 0;
  result = sub_18036608C();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72));
  return result;
}

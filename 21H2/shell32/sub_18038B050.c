/*
 * XREFs of sub_18038B050 @ 0x18038B050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038B8A8 @ 0x18038B8A8 (sub_18038B8A8.c)
 */

__int64 __fastcall sub_18038B050(__int64 a1)
{
  __int64 result; // rax

  result = sub_18038B8A8();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32));
  return result;
}

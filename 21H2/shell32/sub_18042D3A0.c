/*
 * XREFs of sub_18042D3A0 @ 0x18042D3A0
 * Callers:
 *     sub_18042CFDC @ 0x18042CFDC (sub_18042CFDC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042D270 @ 0x18042D270 (sub_18042D270.c)
 */

__int64 __fastcall sub_18042D3A0(__int64 a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*(_BYTE *)(a1 + 269) && !*(_BYTE *)(a1 + 268) )
  {
    result = sub_18042D270(a1, 0LL);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 248) + 168LL))(*(_QWORD *)(a1 + 248));
      return 0LL;
    }
  }
  return result;
}

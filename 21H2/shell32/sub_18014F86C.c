/*
 * XREFs of sub_18014F86C @ 0x18014F86C
 * Callers:
 *     sub_18014A918 @ 0x18014A918 (sub_18014A918.c)
 * Callees:
 *     sub_18014F810 @ 0x18014F810 (sub_18014F810.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014F86C(volatile __int64 **a1)
{
  volatile __int64 *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  result = sub_18014F810((__int64)v1);
  if ( !(_DWORD)result )
  {
    result = _InterlockedExchange64(v1 + 1, 1LL);
    if ( v1 )
      return (*(__int64 (__fastcall **)(volatile __int64 *, __int64))(*v1 + 8))(v1, 1LL);
  }
  return result;
}

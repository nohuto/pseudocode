/*
 * XREFs of sub_180019300 @ 0x180019300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024F938 @ 0x18024F938 (sub_18024F938.c)
 */

__int64 __fastcall sub_180019300(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
    return 2147500033LL;
  if ( *(_DWORD *)(a1 + 44) != 1 )
    return 2147500037LL;
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 44), 2) == 4 )
  {
    *(_DWORD *)(a1 + 44) = 4;
    return 0LL;
  }
  else
  {
    sub_18024F938();
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  }
}

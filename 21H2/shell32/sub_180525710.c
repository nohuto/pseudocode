/*
 * XREFs of sub_180525710 @ 0x180525710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180525710(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD); // r9

  *a3 = 0LL;
  result = 2147500037LL;
  if ( (*(_BYTE *)(a1 + 44) & 2) != 0 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 96);
    if ( v4 )
    {
      if ( *(_BYTE *)(a1 + 40) )
        return (**v4)(*(_QWORD *)(a1 + 96));
    }
  }
  return result;
}

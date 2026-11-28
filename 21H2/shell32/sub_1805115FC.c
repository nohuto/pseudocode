/*
 * XREFs of sub_1805115FC @ 0x1805115FC
 * Callers:
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805115FC(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(
                 *(_QWORD *)(a1 + 72),
                 (unsigned int)(a3 - *(_DWORD *)(a1 + 8)));
      *(_DWORD *)(a1 + 8) = a3;
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 16LL))(
               *(_QWORD *)(a1 + 72),
               (unsigned int)(a3 - *(_DWORD *)(a1 + 4)));
    *(_DWORD *)(a1 + 4) = a3;
  }
  return result;
}

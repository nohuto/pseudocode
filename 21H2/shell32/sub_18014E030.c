/*
 * XREFs of sub_18014E030 @ 0x18014E030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014E030(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdx
  __int64 v5; // rax

  if ( *a2 == 56LL && a2[1] == 0x46000000000000C0LL )
  {
    *a3 = a1;
    v3 = a1 + 16;
    if ( !a1 )
      v3 = 24LL;
    _InterlockedExchangeAdd((volatile signed __int32 *)v3, 1u);
    return 0LL;
  }
  else
  {
    v5 = a1 + 8;
    if ( !a1 )
      v5 = 16LL;
    return (***(__int64 (__fastcall ****)(_QWORD))v5)(*(_QWORD *)v5);
  }
}

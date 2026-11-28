/*
 * XREFs of sub_180202B00 @ 0x180202B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180202B00(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax

  v3 = *a2 - 3LL;
  if ( *a2 == 3LL )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( v3 )
    return (***(__int64 (__fastcall ****)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  *a3 = a1;
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
  return 0LL;
}

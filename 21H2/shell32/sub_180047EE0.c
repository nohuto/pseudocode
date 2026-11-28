/*
 * XREFs of sub_180047EE0 @ 0x180047EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180047EE0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax

  v3 = *a2;
  if ( !*a2 )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 32LL))(a1 - 8);
  *a3 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  return 0LL;
}

/*
 * XREFs of RenFromStdTimeZoneInfo @ 0x180083C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RenFromStdTimeZoneInfo(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return result;
}

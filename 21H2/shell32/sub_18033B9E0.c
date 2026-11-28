/*
 * XREFs of sub_18033B9E0 @ 0x18033B9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033B9E0(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 32) )
    return (***(__int64 (__fastcall ****)(_QWORD))(result + 8))(*(_QWORD *)(result + 8));
  *(_QWORD *)result = 0LL;
  return result;
}

/*
 * XREFs of sub_1801D5780 @ 0x1801D5780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D5780(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[2];
  if ( (int)result <= 0 )
  {
    LocalFree(a1);
    return 0LL;
  }
  return result;
}

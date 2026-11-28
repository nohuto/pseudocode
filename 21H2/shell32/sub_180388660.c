/*
 * XREFs of sub_180388660 @ 0x180388660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180388660(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
  {
    IUnknown_SetOwner(*a1, a2);
    return 1LL;
  }
  return result;
}

/*
 * XREFs of sub_1802F3574 @ 0x1802F3574
 * Callers:
 *     sub_1802F26D0 @ 0x1802F26D0 (sub_1802F26D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F3574(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a1 + 8) == 3 )
  {
    if ( *(_DWORD *)(a1 + 4) == 2 )
    {
      result = *(_QWORD *)(a1 + 16);
      *(_WORD *)result = a2;
    }
  }
  else
  {
    result = 4LL;
    if ( *(_WORD *)(a1 + 8) == 4 && *(_DWORD *)(a1 + 4) == 4 )
    {
      result = *(_QWORD *)(a1 + 16);
      *(_DWORD *)result = a2;
    }
  }
  return result;
}

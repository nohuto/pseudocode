/*
 * XREFs of sub_1800D15C0 @ 0x1800D15C0
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800D1658 @ 0x1800D1658 (sub_1800D1658.c)
 */

__int64 __fastcall sub_1800D15C0(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v3 = *(_QWORD *)result ? **(_DWORD **)result : 0;
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = v4;
      do
      {
        result = sub_180049680(**(int ***)(a1 + 16), v5);
        if ( result && *(_WORD *)(result + 40) )
          result = sub_1800D1658(result);
        --v5;
        --v4;
      }
      while ( v4 >= 0 );
    }
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 40) )
      return sub_1800D1658(v6);
  }
  return result;
}

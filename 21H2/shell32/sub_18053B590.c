/*
 * XREFs of sub_18053B590 @ 0x18053B590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053B590(__int64 a1, unsigned int a2, _QWORD *a3, int *a4)
{
  int v4; // ecx
  __int64 v5; // r8

  v4 = *a4;
  if ( a2 && (a2 != 1 || a3 && *a3 && *(_WORD *)*a3) )
  {
    v5 = a2;
    do
    {
      v4 &= *a4 & 0x20000004;
      --v5;
    }
    while ( v5 );
  }
  else
  {
    v4 &= 0x20000004u;
  }
  *a4 = v4;
  return 0LL;
}

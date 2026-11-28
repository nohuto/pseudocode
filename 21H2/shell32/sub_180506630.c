/*
 * XREFs of sub_180506630 @ 0x180506630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_180506874 @ 0x180506874 (sub_180506874.c)
 */

__int64 __fastcall sub_180506630(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  int v6; // eax

  v3 = 0;
  *a3 = 0LL;
  v6 = sub_180506874();
  if ( v6 == -1 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( v6 )
  {
    if ( (unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v6 - 1, a3) == -1 )
      return (unsigned int)-2147467259;
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 24);
  }
  return v3;
}

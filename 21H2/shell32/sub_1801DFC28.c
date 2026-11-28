/*
 * XREFs of sub_1801DFC28 @ 0x1801DFC28
 * Callers:
 *     sub_1801E09F0 @ 0x1801E09F0 (sub_1801E09F0.c)
 *     sub_1801FFDDC @ 0x1801FFDDC (sub_1801FFDDC.c)
 * Callees:
 *     sub_1801156AC @ 0x1801156AC (sub_1801156AC.c)
 */

__int64 __fastcall sub_1801DFC28(_BYTE *a1, __int64 a2)
{
  int v2; // esi
  unsigned __int64 v4; // rbx
  int v5; // eax

  v2 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v2 = -2147024809;
  if ( v2 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v2 = 0;
    v5 = sub_1801156AC();
    if ( v5 < 0 || v5 > v4 )
    {
      a1[v4] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v5 == v4 )
    {
      a1[v4] = 0;
    }
  }
  return (unsigned int)v2;
}

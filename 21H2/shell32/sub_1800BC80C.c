/*
 * XREFs of sub_1800BC80C @ 0x1800BC80C
 * Callers:
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BC80C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v4; // rdi

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1368) == 1LL )
  {
    v1 = 2;
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= 8 )
        break;
      if ( !StrCmpICW(**(LPCWSTR **)(a1 + 1360), (&off_1805B37D0)[3 * v4]) )
        v1 = 1;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v1 != 1 );
  }
  return v1;
}

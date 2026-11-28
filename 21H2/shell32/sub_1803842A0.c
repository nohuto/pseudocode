/*
 * XREFs of sub_1803842A0 @ 0x1803842A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

__int64 __fastcall sub_1803842A0(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 *a3)
{
  int v4; // edi
  unsigned int v7; // ebx
  int *v8; // rcx
  __int64 v9; // rax

  v4 = 0;
  v7 = 1;
  do
  {
    v8 = *(int **)(a1 + 48);
    if ( v8 )
      v9 = sub_180049680(v8, v4);
    else
      v9 = 0LL;
    if ( !v9 )
      break;
    if ( a2 )
    {
      if ( ILIsEqual(*(LPCITEMIDLIST *)(v9 + 24), a2) )
        v7 = 0;
    }
    else if ( a3 && sub_180092F10(a3, *(unsigned __int16 **)(v9 + 24), 0) )
    {
      v7 = 0;
    }
    ++v4;
  }
  while ( v7 == 1 );
  return v7;
}

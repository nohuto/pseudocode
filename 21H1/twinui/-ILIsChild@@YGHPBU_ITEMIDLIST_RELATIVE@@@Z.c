/*
 * XREFs of ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x102B21C6
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x102B2CC5 (-_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ILIsChild(unsigned __int16 *this)
{
  int v1; // eax
  _WORD *v2; // edx
  int result; // eax

  if ( !this )
    return 1;
  v1 = *this;
  if ( !(_WORD)v1 )
    return 1;
  v2 = (unsigned __int16 *)((char *)this + v1);
  if ( !(unsigned __int16 *)((char *)this + v1) )
    return 1;
  result = 0;
  if ( !*v2 )
    return 1;
  return result;
}

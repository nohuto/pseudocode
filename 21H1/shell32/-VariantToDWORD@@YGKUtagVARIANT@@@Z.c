/*
 * XREFs of ?VariantToDWORD@@YGKUtagVARIANT@@@Z @ 0x69CCBA4A
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall VariantToDWORD(struct tagVARIANT a1)
{
  unsigned __int16 vt; // cx
  int v2; // edx
  int v3; // eax

  vt = a1.vt;
  v2 = 0;
  LOWORD(v3) = a1.iVal;
  if ( a1.vt == 16396 && a1.lVal )
  {
    v3 = *(_DWORD *)(a1.lVal + 8);
    vt = *a1.pllVal;
  }
  if ( (unsigned int)vt - 2 <= 1 )
    return (unsigned __int16)v3;
  return v2;
}

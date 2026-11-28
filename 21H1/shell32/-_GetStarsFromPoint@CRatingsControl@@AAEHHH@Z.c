/*
 * XREFs of ?_GetStarsFromPoint@CRatingsControl@@AAEHHH@Z @ 0x69BBACE7
 * Callers:
 *     ?_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB081 (-_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB17C (-_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CRatingsControl::_GetStarsFromPoint(CRatingsControl *this, int a2, int a3)
{
  unsigned int v3; // esi
  int v4; // edi
  int v5; // ecx

  v3 = 0;
  v4 = a2 - *((_DWORD *)this + 33);
  v5 = **((_DWORD **)this + 20);
  if ( v4 > v5 / 3 )
  {
    v3 = v4 / v5 + 1;
    if ( v3 >= 5 )
      return 5;
  }
  return v3;
}
